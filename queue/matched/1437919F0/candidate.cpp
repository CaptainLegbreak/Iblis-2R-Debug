// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437919F0;
struct Object_1437919F0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* _unk0x18[1];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WriteFile(void*, void*, int, void*, void*);

// 0x00000001437919F0
int sub_00000001437919F0(void** file, void* src, int bytesToWrite, unsigned long long offset, int* bytesWritten)
{
    Object_1437919F0 o = {};
    o.n10 = (int)offset;
    o.n14 = (int)(offset >> 32);
    int dwBytesWritten;
    if (!WriteFile(*file, src, bytesToWrite, &dwBytesWritten, &o))
    {
        *bytesWritten = 0;
        int nLocal3 = bcWin32Result(GetLastError());
        return nLocal3;
    }
    *bytesWritten = dwBytesWritten;
    return g_000000014826FEB8;
}
