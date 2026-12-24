// Starting point from Iblis-2R, Release 0x140793730 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* HANDLE;
typedef int BOOL;
extern "C" __declspec(dllimport) BOOL __stdcall CloseHandle(HANDLE hObject);

struct Obj_140793730 { char pad[0x28]; HANDLE hFile; void Close(); };

// 0x0000000142098FD0
void Obj_140793730::Close()
{
    if (hFile != (HANDLE)-1)
    {
        CloseHandle(hFile);
        hFile = (HANDLE)-1;
    }
}
