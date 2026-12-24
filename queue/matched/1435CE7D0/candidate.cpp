// Frees the library whose handle the argument points to.
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* hLibModule);

// 0x00000001435CE7D0
void sub_00000001435CE7D0(void** phModule)
{
    FreeLibrary(*phModule);
}
