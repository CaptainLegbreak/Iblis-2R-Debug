// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B6EF0;
struct Object_1433B6EF0_1;
struct Object_1433B6EF0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1433B6EF0
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_00000001433B74A0(void*, void*, int);   // 0x00000001433B74A0

// 0x00000001433B6EF0
void sub_00000001433B6EF0(Object_1433B6EF0_1* pArg1, void* pArg2, int nArg3)
{
    Object_1433B6EF0 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n48);
    sub_00000001433B74A0(pArg1, pArg2, nArg3);
    sub_0000000140A26BD0(&tLocal1);
}
