// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039D3B0;
struct UNIT;
struct Object_14039D3B0
{
    char _unk0x00[0x127];
    unsigned char n127;                     // 0x127
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140488E00(int);   // 0x0000000140488E00
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780

// 0x000000014039D3B0
int sub_000000014039D3B0(UNIT* pArg1)
{
    int nLocal1 = sub_0000000140367E00();
    UNIT* pLocal2 = (UNIT*)sub_0000000140488E00(nLocal1);
    Object_14039D3B0* pLocal3;
    int nLocal4;
    unsigned char nLocal5;
    if (pLocal2 && pLocal2->dwUnitType == 2 && (pLocal3 = (Object_14039D3B0*)(nLocal4 = pLocal2->dwClassId, (nLocal5 = UnitGetGameVersion((UNIT const*)pArg1), sub_0000000140A82780(nLocal5, nLocal4))))->n127 & 0x80)
        return 0;
    return pLocal2 == pArg1 ? 1 : 0;
}
