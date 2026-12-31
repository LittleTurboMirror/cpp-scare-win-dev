#include <Windows.h>


static TCHAR szWindowClass[] = _T("CppJumpscareWindow");

static TCHAR szTitle[] = _T("window"); // We don't want to be informative on what the window does

HINSTANCE hInst;

LRESULT CALLBACK WndProc(HWND, UINT, WPARAM, LPARAM);
