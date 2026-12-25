// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A64D0;
struct Object_1419A64D0_1;
struct Object_1419A64D0_1
{
    void* _unk0x00[16];
};
struct Object_1419A64D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
float sub_00000001419A0DF0(void*, unsigned char, void*);   // 0x00000001419A0DF0
void* sub_00000001419A24A0(void*);   // 0x00000001419A24A0
void* sub_00000001419A3580(void*, void*);   // 0x00000001419A3580
void* sub_00000001419A6630(void*);   // 0x00000001419A6630

// 0x00000001419A64D0
float sub_00000001419A64D0(Object_1419A64D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001419A6630(&pArg1->n08);
    Object_1419A64D0_1 tLocal2;
    Object_1419A64D0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001419A3580(pLocal3, sub_00000001419A24A0(pArg3));
    unsigned char nLocal5 = *(unsigned char*)sub_0000000140352370(pArg2);
    return sub_00000001419A0DF0(pLocal1, nLocal5, pLocal4);
}
