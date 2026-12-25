// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE1190;
struct Object_140FE2020_Arg1;
struct Object_140FE2020_Arg2;
struct Object_140FE2C20_Arg1;
struct Object_140FE2C20_Arg2;
struct Object_140FE2020_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140FE2020_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140FE2C20_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140FE2C20_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140FE1190
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140FE2020(Object_140FE2020_Arg1, Object_140FE2020_Arg2, void*, unsigned char);   // 0x0000000140FE2020
void* sub_0000000140FE2C20(Object_140FE2C20_Arg1, Object_140FE2C20_Arg2);   // 0x0000000140FE2C20
void* sub_0000000140FF3FF0(void*, void*);   // 0x0000000140FF3FF0

// 0x0000000140FE1190
void sub_0000000140FE1190(Object_140FE1190* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_0000000140FE2C20(*(Object_140FE2C20_Arg1*)pArg2, *(Object_140FE2C20_Arg2*)pArg3);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140FF3FF0(pArg1, pLocal1);
        unsigned char nLocal3;
        sub_0000000140FE2020(*(Object_140FE2020_Arg1*)pArg2, *(Object_140FE2020_Arg2*)pArg3, pLocal2, nLocal3);
        pArg1->p08 = pLocal1;
    }
}
