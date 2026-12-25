// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_14090E210)(void*);
struct D2SeedStrc;
struct Object_14090E210;
struct Object_14090E4D0;
struct Object_14090E210
{
    char _unk0x00[0x18];
    Object_14090E4D0* p18;                  // 0x18
    char _unk0x20[0x58];
    Fn_14090E210 p78;                       // 0x78
    char _unk0x80[0x4];
    int n84;                                // 0x84
};
struct Object_14090E4D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x28];
    Object_14090E210* p48;                  // 0x48
    char _unk0x50[0x4];
    int n54;                                // 0x54
    char _unk0x58[0x28];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    Object_14090E4D0* pB8;                  // 0xB8
};

void sub_000000014090E4D0(Object_14090E4D0*);   // 0x000000014090E4D0
void* sub_000000014090F980(void*);   // 0x000000014090F980
void sub_0000000140A2A560(void*, void*);   // 0x0000000140A2A560
void sub_0000000140A37C60(void*);   // 0x0000000140A37C60
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void* sub_0000000141A00380();   // 0x0000000141A00380
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E210
void* sub_000000014090E210(Object_14090E210* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_14090E210* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 298), 0));
    Object_14090E4D0* pLocal2 = (Object_14090E4D0*)sub_000000014090F980(sub_0000000141A00380());
    pLocal2->n54 = nArg6;
    sub_0000000140A3EC10((D2SeedStrc*)(&pLocal2->nA0), nArg5);
    pLocal2->p18 = pArg2;
    memcpy(&pLocal2->n80, pArg3, 32);
    pLocal2->p08 = pArg4;
    pLocal2->pB8 = pLocal1->p18;
    pLocal1->p18 = pLocal2;
    pLocal1->n84 = 1;
    pLocal2->p48 = pLocal1;
    sub_0000000140A2A560(pArg2, pLocal2);
    sub_000000014090E4D0(pLocal2);
    sub_0000000140A37C60(pLocal2);
    if (pLocal1->p78)
        pLocal1->p78(pLocal2);
    return pLocal2;
}
