// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143640640;
struct Object_143640640_1;
struct Object_143640640_1
{
    char _unk0x00[0x1000];
};
struct Object_143640640
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
int sub_0000000143640450(void*, void*, void*, int, void*);   // 0x0000000143640450

// 0x0000000143640640
int sub_0000000143640640(void* pArg1, long long nArg2, long long nArg3)
{
    Object_143640640 tLocal1;
    tLocal1.p08 = (void*)0x1000;
    Object_143640640_1 tLocal2;
    sub_00000001403361E0(&tLocal2, (void*)0x1000);
    while (nArg2 != 0)
    {
        tLocal1.p00 = (void*)0x1000;
        long long nLocal3 = *(long long*)sub_0000000140352640(&tLocal1, &nArg2);
        int nLocal4 = sub_0000000143640450(pArg1, (void*)"zero fill", &tLocal2, (int)nLocal3, (void*)nArg3);
        if (nLocal4 != 0)
            return nLocal4;
        nArg2 -= nLocal3;
        nArg3 += nLocal3;
    }
    return 0;
}
