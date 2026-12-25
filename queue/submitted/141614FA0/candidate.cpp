// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E350;
struct Object_14069E350
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
    char _unk0x98[0x31];
    unsigned char nC9;                      // 0xC9
};

void* operator new(unsigned long long);   // 0x0000000140367000
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B1300(void*, void*);   // 0x00000001415B1300
void sub_00000001415B1520(void*, void*, void*);   // 0x00000001415B1520
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void sub_0000000141615C10(void*);   // 0x0000000141615C10
void* sub_0000000141616290(void*, void*, void*, unsigned char);   // 0x0000000141616290

// 0x0000000141614FA0
void sub_0000000141614FA0(Object_14069E350* pArg1)
{
    void* pLocal1 = operator new(144);
    void* pLocal2 = pLocal1 ? sub_0000000141616290(pLocal1, (void*)"View", pArg1, pArg1->nC9) : nullptr;
    void* pLocal3;
    sub_00000001415B0B50(pLocal2, sub_000000014069E4D0(pArg1, &pLocal3));
    while (sub_000000014069E350(pArg1) > nullptr)
    {
        sub_00000001415B1520(pArg1, sub_00000001415B1770(pArg1, 0), pLocal2);
    }
    pArg1->p90 = pLocal2;
    sub_00000001415B1300(pArg1, pLocal2);
    sub_0000000141615C10(pArg1);
}
