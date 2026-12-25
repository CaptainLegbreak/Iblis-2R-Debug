// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143684500;
struct Object_143684500_1;
struct Object_143684500_2;
struct Object_143684500_3;
struct Object_143684500_4;
struct Object_143684500_5;
struct Object_1436A8500;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143684500_5
{
    char _unk0x00[0x30];
    long long n30;                          // 0x30
};
struct Object_143684500_4
{
    char _unk0x00[0xCC0];
    Object_143684500_5* pCC0;               // 0xCC0
};
struct Object_143684500_3
{
    char _unk0x00[0x10];
    Object_143684500_2* p10;                // 0x10
};
struct Object_143684500_2
{
    Object_143684500* p00;                  // 0x00
    char _unk0x08[0x8];
    Object_143684500_2* p10;                // 0x10
};
struct Object_143684500_1
{
    char _unk0x00[0x10];
};
struct Object_143684500
{
    Object_143684500_4* p00;                // 0x00
    char _unk0x08[0x1D8];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x2AF];
    void* p490;                             // 0x490
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

int sub_0000000143684BE0(void*, void*);   // 0x0000000143684BE0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0
// iblis: differs its verified types are not declared in this unit

// 0x0000000143684500
void* sub_0000000143684500(Object_143684500_4* pArg1, Object_143684500_3* pArg2)
{
    long long nLocal1 = -1;
    Object_143684500* pLocal2 = nullptr;
    Object_143684500_1 tLocal3;
    Object_1436A8500 tLocal4;
    tLocal3 = *(Object_143684500_1*)sub_00000001436A8500(&tLocal4);
    Object_143684500_2* pLocal5 = pArg2->p10;
    while (pLocal5)
    {
        Object_143684500* pLocal6 = pLocal5->p00;
        if (!pLocal6->p490)
        {
            long long nLocal7 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)(&tLocal3), *(Object_1436A85E0_Arg2*)(&pLocal6->n1E0));
            if (nLocal7 > nLocal1)
            {
                nLocal1 = nLocal7;
                pLocal2 = pLocal6;
            }
        }
        pLocal5 = pLocal5->p10;
    }
    if (pLocal2)
    {
        sub_0000000143684BE0(pArg2, pLocal2);
        --pArg1->pCC0->n30;
        do
        {
        } while (0);
        pLocal2->p00 = pArg1;
    }
    return pLocal2;
}
