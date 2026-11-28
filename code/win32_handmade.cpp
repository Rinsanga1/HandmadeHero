#include <windows.h>

int WINAPI WinMain(
  HINSTANCE hInstance, 
  HINSTANCE hPrevIstance, 
  LPSTR     lpCmdLine,
  int       nShowCmd )
{
  MessageBoxA( 0, "helloMessageText", "titleText", MB_OK|MB_ICONINFORMATION);
  return 0;
}
