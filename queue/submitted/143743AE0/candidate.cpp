// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143743AE0;
struct Object_143743AE0_1;
struct Object_143743AE0_2;
struct Object_143743AE0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_143743AE0_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_143743AE0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_0000000143742940(void*);   // 0x0000000143742940

// 0x0000000143743AE0
void* sub_0000000143743AE0(void* pArg1, unsigned long long nArg2)
{
    Object_143743AE0_1* pLocal1 = (Object_143743AE0_1*)sub_0000000143742940(pArg1);
    nArg2 = (unsigned long long)sub_00000001435093F0((void*)nArg2, sub_0000000140503460(((Object_143743AE0*)sub_0000000143742940(pArg1))->p38, pLocal1->p48));
    Object_143743AE0_2* pLocal2 = (Object_143743AE0_2*)(&((Object_143743AE0*)sub_0000000143742940(pArg1))->p38);
    pLocal2->p00 = (char*)pLocal2->p00 + nArg2;
    return (void*)nArg2;
}
