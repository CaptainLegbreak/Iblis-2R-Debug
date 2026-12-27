// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F63510;
struct D2StatesTxt;
struct UNIT;
struct D2StatesTxt
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
};
struct Object_143F63510
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EF20(void*, int);   // 0x000000014051EF20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void sub_000000014073F310(void*);   // 0x000000014073F310
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140740770(void*, void*, unsigned char);   // 0x0000000140740770
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000143F63510
void sub_0000000143F63510(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    Object_143F63510** pLocal2 = (Object_143F63510**)sub_00000001409F6480(pLocal1);
    sub_0000000140740770(pArg1, nullptr, 0);
    void* pLocal3;
    int nLocal4;
    if (pLocal2 && (pLocal3 = sub_000000014051D4C0(), (nLocal4 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PaladinAuraWidget.cpp", 19), sub_000000014051EF20(pLocal3, nLocal4))))
    {
        int nLocal5 = (*pLocal2)->nA0;
        if (nLocal5 >= 0)
        {
            D2StatesTxt* pLocal6 = (D2StatesTxt*)sub_000000014070C680(UnitGetGameVersion((UNIT const*)pLocal1), nLocal5);
            if (pLocal6 && pLocal6->an10[0] & gdwBitMasks[1])
                sub_0000000140740770(pArg1, pLocal2, 0);
        }
    }
    sub_000000014073F310(pArg1);
}
