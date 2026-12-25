// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC2330;
struct Object_143FC2330_1;
struct Object_143FC2330_1
{
    char _unk0x00[0x144];
};
struct Object_143FC2330
{
    char _unk0x00[0x144];
};

void sub_0000000143FC1F80(void*, void*, void*, void*, unsigned char);   // 0x0000000143FC1F80
void* sub_0000000143FC2320(void*);   // 0x0000000143FC2320

// 0x0000000143FC2330
void sub_0000000143FC2330(Object_143FC2330* pArg1, Object_143FC2330* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143FC2330_1 tLocal1;
        tLocal1 = *(Object_143FC2330_1*)sub_0000000143FC2320(pArg2);
        *pArg2 = *(Object_143FC2330*)sub_0000000143FC2320(pArg1);
        sub_0000000143FC1F80(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000143FC2320(&tLocal1), nArg3);
    }
}
