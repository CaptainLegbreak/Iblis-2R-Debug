// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141479570;
struct Object_141479570_1;
struct Object_141479570_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141479570
{
    char _unk0x00[0x20];
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void sub_00000001414778B0(void*, int, void*);   // 0x00000001414778B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141479F50(void*);   // 0x0000000141479F50

// 0x0000000141479570
void sub_0000000141479570(Object_141479570_1* pArg1, void* pArg2, void* pArg3)
{
    Object_141479570 tLocal1;
    tLocal1 = *(Object_141479570*)sub_0000000141479F50(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001410E2020(pArg3);
    int nLocal3 = *(int*)sub_00000001410E20F0(pArg2);
    sub_00000001414778B0(&tLocal1, nLocal3, pLocal2);
}
