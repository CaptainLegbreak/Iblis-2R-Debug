// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14314A4A0;
struct Object_14314A4A0_1;
struct Object_14314A4A0_1
{
    void* _unk0x00[2];
};
struct Object_14314A4A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xF];
};

extern void* g_000000014B045630;   // 0x000000014B045630
void* sub_000000014314C0C0(void*, void*, void*, void*);   // 0x000000014314C0C0
void* sub_000000014314D220(void*);   // 0x000000014314D220
void* sub_000000014314D940(void*);   // 0x000000014314D940
void* sub_000000014314DA90(void*);   // 0x000000014314DA90
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014314A4A0
void sub_000000014314A4A0(void* pArg1)
{
    void* pLocal1 = operator new(32);
    g_000000014B045630 = pLocal1 ? sub_000000014314D220(pLocal1) : nullptr;
    void* pLocal2 = pArg1;
    Object_14314A4A0* pLocal3 = (Object_14314A4A0*)sub_000000014314D940(pLocal2);
    for (Object_14314A4A0* pLocal4 = (Object_14314A4A0*)sub_000000014314DA90(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14314A4A0* pLocal5 = pLocal3;
        Object_14314A4A0_1 tLocal6;
        sub_000000014314C0C0(g_000000014B045630, &tLocal6, &pLocal5->n00, &pLocal5->n04);
    }
}
