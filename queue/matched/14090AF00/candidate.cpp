// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090AF00;
struct ROOM;
struct Object_14090AF00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    ROOM* p18;                          // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x4F];
    void* p70;                              // 0x70
};
struct ROOM
{
    char _unk0x00[0xB8];
    ROOM* pB8;                          // 0xB8
};

void sub_000000014090E3E0(ROOM*);   // 0x000000014090E3E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014090F630(void*, void*);   // 0x000000014090F630
void sub_00000001409A6030(unsigned char, void*);   // 0x00000001409A6030
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A0A930(void*);   // 0x0000000140A0A930
void sub_0000000140B3F360(unsigned char);   // 0x0000000140B3F360
void* sub_0000000141A00380();   // 0x0000000141A00380
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090AF00
void sub_000000014090AF00(unsigned char nArg1, Object_14090AF00* pArg2)
{
    sub_0000000140B3F360(pArg2->n20);
    Object_14090AF00* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 66), 0));
    if (pLocal1->p70)
    {
        sub_00000001409A6030(nArg1, pLocal1->p70);
        pLocal1->p70 = nullptr;
    }
    ROOM* pLocal2 = pLocal1->p18;
    while (pLocal2)
    {
        ROOM* pLocal3 = pLocal2->pB8;
        sub_000000014090E3E0(pLocal2);
        pLocal2 = pLocal3;
    }
    if (pLocal1->p08)
    {
        sub_0000000140A0A930(pLocal1->p08);
        pLocal1->p08 = nullptr;
    }
    void* pLocal4 = sub_0000000141A00380();
    sub_000000014090F630(pLocal4, pLocal1);
}
