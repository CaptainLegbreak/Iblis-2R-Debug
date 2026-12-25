// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D1A50;
struct Object_1437D1A50
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

int sub_00000001432C7A90(int);   // 0x00000001432C7A90
extern "C" __declspec(dllimport) int CloseHandle(void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int UnmapViewOfFile(void*);

// 0x00000001437D1A50
int sub_00000001437D1A50(void* pArg1)
{
    int nLocal1 = 0;
    long long nLocal2;
    if (((Object_1437D1A50*)pArg1)->n00 != 0 && !(nLocal2 = ((Object_1437D1A50*)pArg1)->n00 - ((Object_1437D1A50*)pArg1)->n10, UnmapViewOfFile((void*)nLocal2)))
        nLocal1 = GetLastError();
    if (((Object_1437D1A50*)pArg1)->p18 && !CloseHandle(((Object_1437D1A50*)pArg1)->p18) && nLocal1 == 0)
        nLocal1 = GetLastError();
    if (((Object_1437D1A50*)pArg1)->p20 != (void*)-1 && !CloseHandle(((Object_1437D1A50*)pArg1)->p20) && nLocal1 == 0)
        nLocal1 = GetLastError();
    ((Object_1437D1A50*)pArg1)->n00 = 0;
    ((Object_1437D1A50*)pArg1)->p08 = nullptr;
    ((Object_1437D1A50*)pArg1)->n10 = 0;
    ((Object_1437D1A50*)pArg1)->p18 = nullptr;
    ((Object_1437D1A50*)pArg1)->p20 = (void*)-1;
    int nLocal3 = sub_00000001432C7A90(nLocal1);
    return nLocal3;
}
