// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D14B90;
struct Object_142D14B90_1;
struct Object_142D14B90_1
{
    void* _unk0x00[2];
};
struct Object_142D14B90
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_0000000142D13A20(void*, unsigned char, void*, void*);   // 0x0000000142D13A20
void* sub_0000000142D29290(void*);   // 0x0000000142D29290
void* sub_0000000142D292A0(void*);   // 0x0000000142D292A0

// 0x0000000142D14B90
void* sub_0000000142D14B90(Object_142D14B90* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n20;
    Object_142D14B90_1 tLocal2;
    Object_142D14B90_1* pLocal3 = &tLocal2;
    *pLocal3 = *(Object_142D14B90_1*)sub_0000000142D29290(pArg4);
    void* pLocal4 = *(void**)sub_0000000142D292A0(pArg3);
    unsigned char nLocal5 = *(unsigned char*)sub_00000001403EB6B0(pArg2);
    sub_0000000142D13A20(pLocal1, nLocal5, pLocal4, pLocal3);
    return pArg1;
}
