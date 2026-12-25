// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143259E10;
struct Object_143259E10_1;
struct Object_143259E10_2;
struct Object_143259E10_2
{
    char _unk0x00[0x18];
};
struct Object_143259E10_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143259E10
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    Object_143259E10_2* p18;                // 0x18
};

// 0x0000000143259E10
void sub_0000000143259E10(Object_143259E10* pArg1, int nArg2)
{
    unsigned int nLocal1 = pArg1->n10;
    if (nLocal1 > 0)
    {
        Object_143259E10_1* pLocal2 = (Object_143259E10_1*)((char*)(&pArg1->p18[(unsigned long long)nLocal1]) - 24);
        pLocal2->n10 = nArg2;
    }
}
