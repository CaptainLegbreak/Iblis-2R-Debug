// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1433C1510;
struct Object_1433C1510_1;
struct Object_1433C1510_2;
struct Object_1433C1510_3;
struct Object_1433C1510_3
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1433C1510_2
{
    char _unk0x00[0x10];
};
struct Object_1433C1510_1
{
    char _unk0x00[0x30];
    Object_1433C1510_3* p30;                // 0x30
    char _unk0x38[0x38];
    void* p70;                              // 0x70
};
struct Object_1433C1510
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    char _unk0x20[0x30];
    unsigned char n50;                      // 0x50
};

bool sub_00000001432CFE00(void*, void*);   // 0x00000001432CFE00
extern "C" __declspec(dllimport) void GetClientRect(void*, void*);

// 0x00000001433C1510
unsigned char sub_00000001433C1510(Object_1433C1510_1* pArg1, Object_1433C1510* pArg2)
{
    Object_1433C1510* pLocal1 = pArg2;
    if (pArg1->p70)
    {
        Object_1433C1510_2 tLocal2;
        GetClientRect(pLocal1->p18, &tLocal2);
        if (memcmp((const void*)(&pLocal1->n50), (const void*)(&tLocal2), 16))
            return 2;
        return 0;
    }
    else
        return sub_00000001432CFE00(pArg1->p30->p20, &pLocal1->n10);
}
