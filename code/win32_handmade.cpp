#include <windows.h>

// function signature
LRESULT CALLBACK MainWndProc(
    HWND hWnd,        // handle to window
    UINT uMsg,        // message identifier
    WPARAM wParam,    // first message parameter
    LPARAM lParam)    // second message parameter
{ 
  LRESULT Result = 0; 

    switch (uMsg) 
    { 
        case WM_CREATE: 
            OutputDebugStringA("WM_CREATE");
            return 0; 
 
        case WM_PAINT:
          { 
          PAINTSTRUCT Paint;
          HDC DeviceContext = BeginPaint(hWnd, &Paint);
          PatBlt(
            DeviceContext,
            100,
            100,
            100,
            100,
            BLACKNESS
          );
          EndPaint(hWnd, &Paint);
          return 0;
          }
 
        case WM_SIZE: 
            OutputDebugStringA("WM_SIZE");
            return 0; 
 
        case WM_DESTROY: 
            OutputDebugStringA("WM_DESTROY");
            return 0; 
        default: 
            return DefWindowProc(hWnd, uMsg, wParam, lParam); 
    } 
    return (Result); 
}


int WINAPI WinMain(
  HINSTANCE hInstance, 
  HINSTANCE hPrevIstance, 
  LPSTR     lpCmdLine,
  int       nShowCmd )
{
  // created the window class
  WNDCLASSA WindowClass = {};

  WindowClass.style = CS_OWNDC|CS_VREDRAW|CS_HREDRAW;
  WindowClass.lpfnWndProc = MainWndProc;
  WindowClass.hInstance = hInstance;
  WindowClass.lpszClassName = "HandmadeHeroClass";

  if ( RegisterClassA(&WindowClass) )
  {
  HWND HandleWindow =
    CreateWindowExA(
      0,
      WindowClass.lpszClassName,
      "HandmadeHero",
      WS_OVERLAPPEDWINDOW|WS_VISIBLE,
      CW_USEDEFAULT,
      CW_USEDEFAULT,
      CW_USEDEFAULT,
      CW_USEDEFAULT,
      0,
      0,
      hInstance,
      0
    );

    if ( HandleWindow )
    {
      MSG Message;
      for (;;)
      {
        BOOL MessageResult = GetMessage(&Message, 0, 0, 0);

        if ( MessageResult > 0 ) 
        {
          TranslateMessage(&Message);
          DispatchMessage(&Message);
        }
      }
    }  
  }
  else
  {
    // TODO( RIN ) : Handle Error Logging
  }

  return 0;
}
