// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D16B10;
struct Object_143D16B10_1;
struct Object_143D16B10_2;
struct Object_143D16B10_2
{
    char _unk0x00[0x8];
};
struct Object_143D16B10_1
{
    void* _unk0x00[2];
};
struct Object_143D16B10
{
    char _unk0x00[0x188];
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    unsigned char n190;                     // 0x190
    char _unk0x191[0xF];
    Object_143D16B10_2 t1A0;                // 0x1A0
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270

// 0x0000000143D16B10
void sub_0000000143D16B10(Object_143D16B10* pArg1, int nArg2, int nArg3)
{
    pArg1->n188 = nArg2;
    pArg1->n18C = nArg3;
    Object_143D16B10_1 tLocal1;
    pArg1->t1A0 = *(Object_143D16B10_2*)sub_00000001403EF270(&tLocal1);
    pArg1->n190 = 1;
}
