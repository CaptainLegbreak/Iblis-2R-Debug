// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC2710;
struct Object_143FC2710_1;
struct Object_143FC2710_2;
struct Object_143FC2710_2
{
    char _unk0x00[0x144];
};
struct Object_143FC2710_1
{
    char _unk0x00[0x144];
};
struct Object_143FC2710
{
    char _unk0x00[0x144];
};

void* sub_0000000143FC2320(void*);   // 0x0000000143FC2320

// 0x0000000143FC2710
void sub_0000000143FC2710(Object_143FC2710_1* pArg1, Object_143FC2710_2* pArg2)
{
    Object_143FC2710 tLocal1;
    tLocal1 = *(Object_143FC2710*)sub_0000000143FC2320(pArg1);
    *pArg1 = *(Object_143FC2710_1*)sub_0000000143FC2320(pArg2);
    *pArg2 = *(Object_143FC2710_2*)sub_0000000143FC2320(&tLocal1);
}
