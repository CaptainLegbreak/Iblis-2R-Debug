// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140571100;
struct Object_140571100_1;
struct Object_140571100_2;
struct Object_140571100_2
{
    char _unk0x00[0x20];
};
struct Object_140571100_1
{
    char _unk0x00[0x20];
};
struct Object_140571100
{
    void* _unk0x00[4];
};

void* sub_0000000140570C30(void*);   // 0x0000000140570C30

// 0x0000000140571100
void sub_0000000140571100(Object_140571100_1* pArg1, Object_140571100_2* pArg2)
{
    Object_140571100 tLocal1;
    tLocal1 = *(Object_140571100*)sub_0000000140570C30(pArg1);
    *pArg1 = *(Object_140571100_1*)sub_0000000140570C30(pArg2);
    *pArg2 = *(Object_140571100_2*)sub_0000000140570C30(&tLocal1);
}
