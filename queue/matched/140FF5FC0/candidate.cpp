// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE1B40_Arg1;
struct Object_140FE1B40_Arg2;
struct Object_140FF5FC0;
struct Object_140FF5FC0_1;
struct Object_140FF5FC0_2;
struct Object_140FF5FC0_3;
struct Object_140FF5FC0_4;
struct Object_140FE1B40_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140FE1B40_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140FF5FC0_4
{
    void* _unk0x00[2];
};
struct Object_140FF5FC0_3
{
    void* _unk0x00[2];
};
struct Object_140FF5FC0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_140FF5FC0_1
{
    void* _unk0x00[2];
};
struct Object_140FF5FC0
{
    void* _unk0x00[2];
};

void sub_0000000140FE1B40(Object_140FE1B40_Arg1, Object_140FE1B40_Arg2, unsigned char);   // 0x0000000140FE1B40
void* sub_0000000140FF5CC0(void*, void*);   // 0x0000000140FF5CC0
void* sub_0000000140FF71E0(void*, void*);   // 0x0000000140FF71E0

// 0x0000000140FF5FC0
void sub_0000000140FF5FC0(Object_140FF5FC0_2* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    Object_140FF5FC0 tLocal4;
    Object_140FF5FC0_1 tLocal5;
    tLocal5 = *(Object_140FF5FC0_1*)sub_0000000140FF71E0(pArg1, &tLocal4);
    Object_140FF5FC0_1 tLocal6;
    tLocal6 = tLocal5;
    Object_140FF5FC0_3 tLocal7;
    Object_140FF5FC0_4 tLocal8;
    tLocal8 = *(Object_140FF5FC0_4*)sub_0000000140FF5CC0(pArg1, &tLocal7);
    Object_140FF5FC0_4 tLocal9;
    tLocal9 = tLocal8;
    sub_0000000140FE1B40(*(Object_140FE1B40_Arg1*)(&tLocal9), *(Object_140FE1B40_Arg2*)(&tLocal6), nLocal3);
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
}
