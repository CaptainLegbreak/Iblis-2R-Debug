// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141429B20;
struct Object_141429B20_1;
struct Object_141429B20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141429B20
{
    char _unk0x00[0x18];
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void sub_0000000141429630(void*, int, void*);   // 0x0000000141429630
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141429FA0(void*);   // 0x0000000141429FA0

// 0x0000000141429B20
void sub_0000000141429B20(Object_141429B20_1* pArg1, void* pArg2, void* pArg3)
{
    Object_141429B20 tLocal1;
    tLocal1 = *(Object_141429B20*)sub_0000000141429FA0(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001410E2020(pArg3);
    int nLocal3 = *(int*)sub_00000001410E20F0(pArg2);
    sub_0000000141429630(&tLocal1, nLocal3, pLocal2);
}
