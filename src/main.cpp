#include <Windows.h>
#include <iostream>

// This is just MONITORINFO but without cbSize
typedef struct _STRIP_MONITORINFO {
  RECT  rcMonitor;
  RECT  rcWork;
  DWORD dwFlags;
} STRIP_MONITORINFO;

typedef struct _FoundMonitorInfo {
} FoundMonitorInfo;

static char szWindowClass[] = "CppJumpscareWindow";

static char szTitle[] = "window"; // We don't want to be informative on what the window does

HINSTANCE hInst;

void setup(FoundMonitorInfo& info) {
}

LRESULT CALLBACK WndProc(HWND, UINT, WPARAM, LPARAM);

int WINAPI WinMain(
   _In_ HINSTANCE hInstance,
   _In_opt_ HINSTANCE hPrevInstance,
   _In_ LPSTR     lpCmdLine,
   _In_ int       nCmdShow
)
{
   SetProcessDpiAwarenessContext(DPI_AWARENESS_CONTEXT_SYSTEM_AWARE); // really important

   WNDCLASSEXA wcex;

   wcex.cbSize = sizeof(WNDCLASSEXA);
   wcex.style          = CS_HREDRAW | CS_VREDRAW | CS_NOCLOSE;
   wcex.lpfnWndProc    = WndProc;
   wcex.cbClsExtra     = 0;
   wcex.cbWndExtra     = 0;
   wcex.hInstance      = hInstance;
   wcex.hIcon          = LoadIcon(wcex.hInstance, IDI_APPLICATION);
   wcex.hCursor        = LoadCursor(NULL, IDC_ARROW);
   wcex.hbrBackground  = (HBRUSH)(COLOR_WINDOW+1);
   wcex.lpszMenuName   = NULL;
   wcex.lpszClassName  = szWindowClass;
   wcex.hIconSm        = LoadIcon(wcex.hInstance, IDI_APPLICATION);

   if (!RegisterClassExA(&wcex)) {
      std::cerr << "RegisterClassExA failure\n";
      return 1;
   }

   hInst = hInstance;
}
