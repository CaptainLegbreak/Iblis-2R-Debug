// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141014F60;
struct Object_141014F60_1;
struct Object_1410216E0_2;
struct Object_141014F60_1
{
    char _unk0x00[0x1C0];
};
struct Object_141014F60
{
    char _unk0x00[0x13D020];
    unsigned char n13D020;                  // 0x13D020
};

void sub_00000001410216E0(void*, Object_1410216E0_2*);   // 0x00000001410216E0
void* sub_0000000141028590(void*);   // 0x0000000141028590
void* sub_0000000141029A70(void*);   // 0x0000000141029A70

// 0x0000000141014F60
void sub_0000000141014F60(Object_141014F60* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n13D020;
    Object_141014F60_1* pLocal2 = (Object_141014F60_1*)sub_0000000141028590(pLocal1);
    for (Object_141014F60_1* pLocal3 = (Object_141014F60_1*)sub_0000000141029A70(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_141014F60_1* pLocal4 = pLocal2;
        sub_00000001410216E0(&nArg2, (Object_1410216E0_2*)pLocal4);
    }
}
