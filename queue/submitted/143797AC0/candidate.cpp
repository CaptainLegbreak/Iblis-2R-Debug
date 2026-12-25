// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143797AC0;
struct Object_143797AC0_1;
struct Object_143797AC0_1
{
    char _unk0x00[0x210];
};
struct Object_143797AC0
{
    char _unk0x00[0x250];
    void* p250;                             // 0x250
    unsigned char an258[1];                 // 0x258
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_0000000141966340(void*);   // 0x0000000141966340
int sub_00000001432C7A90(int);   // 0x00000001432C7A90
void sub_000000014353F270(void*);   // 0x000000014353F270
int sub_0000000143798360(void*, void*);   // 0x0000000143798360
extern "C" __declspec(dllimport) void* FindFirstFileW(void*, void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x0000000143797AC0
int sub_0000000143797AC0(Object_143797AC0* pArg1, void* pArg2, void* pArg3)
{
    if (0)
        sub_000000014353F270(pArg3);
    pArg1->p250 = (void*)-1;
    Object_143797AC0_1 tLocal1;
    int nLocal2 = sub_0000000141966340(&tLocal1);
    int nLocal3 = (int)strlen((const char*)pArg2) + 1;
    MultiByteToWideChar(0xFDE9, 0, pArg2, nLocal3, &tLocal1, nLocal2);
    sub_0000000143798360(&tLocal1, (void*)L"/*.*");
    Object_143797AC0* pLocal4 = pArg1;
    pArg1->p250 = FindFirstFileW(&tLocal1, pLocal4);
    pArg1->an258[0] = 0;
    if (pArg1->p250 == (void*)-1)
    {
        int nLocal5 = sub_00000001432C7A90(GetLastError());
        return nLocal5;
    }
    return g_000000014826FEB8;
}
