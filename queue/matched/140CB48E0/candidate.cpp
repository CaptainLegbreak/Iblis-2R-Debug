// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CB48E0;
struct Object_140CB48E0_1;
struct Object_140CB90A0_Arg2;
struct Object_140CB90A0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140CB48E0_1
{
    void* _unk0x00[6];
};
struct Object_140CB48E0
{
    void* _unk0x00[2];
};

void* sub_0000000140CB90A0(void*, Object_140CB90A0_Arg2);   // 0x0000000140CB90A0
void* sub_0000000140CBAA40(void*, void*, void*);   // 0x0000000140CBAA40
void sub_0000000140CC47F0(void*, void*);   // 0x0000000140CC47F0

// 0x0000000140CB48E0
void sub_0000000140CB48E0(void* pArg1, int nArg2, void* pArg3)
{
    Object_140CB48E0 tLocal1;
    sub_0000000140CBAA40(&tLocal1, &nArg2, pArg3);
    Object_140CB48E0_1 tLocal2;
    Object_140CB48E0_1* pLocal3 = &tLocal2;
    sub_0000000140CC47F0(pArg1, sub_0000000140CB90A0(pLocal3, *(Object_140CB90A0_Arg2*)(&tLocal1)));
}
