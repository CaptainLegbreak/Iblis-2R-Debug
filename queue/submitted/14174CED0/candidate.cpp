// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174CED0;
struct Object_14174CED0_1;
struct Object_14174CED0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14174CED0
{
    char _unk0x00[0x84];
};

float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141791390(void*);   // 0x0000000141791390
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001417986B0(void*, void*);   // 0x00000001417986B0

// 0x000000014174CED0
void sub_000000014174CED0(Object_14174CED0_1* pArg1, int nArg2)
{
    Object_14174CED0 tLocal1 = {};
    sub_0000000141061040(&tLocal1);
    void* pLocal2 = &pArg1->n48;
    sub_00000001417986B0(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000141791390(&pArg1->n48);
}
