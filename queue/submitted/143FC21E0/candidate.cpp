// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC21E0;
struct Object_143FC21E0_1;
struct Object_143FC21E0_1
{
    char _unk0x00[0x144];
};
struct Object_143FC21E0
{
    char _unk0x00[0x144];
};

void sub_0000000143FC1F80(void*, void*, void*, void*, unsigned char);   // 0x0000000143FC1F80
void* sub_0000000143FC2320(void*);   // 0x0000000143FC2320

// 0x0000000143FC21E0
void sub_0000000143FC21E0(Object_143FC21E0* pArg1, Object_143FC21E0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143FC21E0_1 tLocal3;
        tLocal3 = *(Object_143FC21E0_1*)sub_0000000143FC2320(&pArg1[nLocal2]);
        sub_0000000143FC1F80(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143FC2320(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
