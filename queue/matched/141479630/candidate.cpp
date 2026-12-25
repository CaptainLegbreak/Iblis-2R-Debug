// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141479630;
struct Object_141479630_1;
struct Object_141479630_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141479630
{
    void* _unk0x00[2];
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void sub_0000000141477B40(void*, int, void*);   // 0x0000000141477B40
void* sub_0000000141479F60(void*);   // 0x0000000141479F60

// 0x0000000141479630
void sub_0000000141479630(Object_141479630_1* pArg1, void* pArg2, void* pArg3)
{
    Object_141479630 tLocal1;
    tLocal1 = *(Object_141479630*)sub_0000000141479F60(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001410E2020(pArg3);
    int nLocal3 = *(int*)sub_00000001410E20F0(pArg2);
    sub_0000000141477B40(&tLocal1, nLocal3, pLocal2);
}
