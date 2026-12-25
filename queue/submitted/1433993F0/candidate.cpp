// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433993F0;
struct Object_1433993F0_1;
struct Object_1433993F0_2;
struct Object_1433993F0_3;
struct Object_1433993F0_4;
struct Object_1433993F0_4
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
};
#pragma pack(push, 1)
struct Object_1433993F0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    void* ap14[1];                          // 0x14
};
#pragma pack(pop)
struct Object_1433993F0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1433993F0_1
{
    Object_1433993F0_2* p00;                // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0xC];
};
struct Object_1433993F0
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730

// 0x00000001433993F0
void sub_00000001433993F0(Object_1433993F0* pArg1, int nArg2, Object_1433993F0_1* pArg3, long long nArg4, Object_1433993F0_3** pArg5)
{
    sub_00000001403361E0(pArg1, (void*)((unsigned long long)(unsigned int)nArg2 << 3));
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned int nLocal2 = 0xFFFFFFFF;
        unsigned int nLocal3 = 0;
        Object_1433993F0_1* pLocal4 = &pArg3[(unsigned long long)nLocal1];
        for (unsigned int nLocal5 = 0; nLocal5 < pLocal4->n08; ++nLocal5)
        {
            Object_1433993F0_2* pLocal6 = &pLocal4->p00[(unsigned long long)nLocal5];
            for (unsigned int nLocal7 = 0; (unsigned long long)nLocal7 < nArg4; ++nLocal7)
            {
                Object_1433993F0_3* pLocal8 = pArg5[(unsigned long long)nLocal7];
                if (pLocal8 && Byte(pLocal8->n10) == Byte(pLocal6->n00))
                {
                    Object_1433993F0_4* pLocal9 = (Object_1433993F0_4*)(&pLocal8->ap14[(unsigned long long)(unsigned int)pLocal6->n01]);
                    if (pLocal9->n04 > 0)
                    {
                        unsigned int nLocal10 = *(unsigned int*)sub_0000000140547730(&pLocal6->n04, &pLocal9->n00);
                        int nLocal11 = pLocal9->n00 + pLocal9->n04 - 1;
                        int nLocal12 = pLocal6->n04 + pLocal6->n0C - 1;
                        unsigned int nLocal13 = *(unsigned int*)sub_0000000140344000(&nLocal12, &nLocal11);
                        if (nLocal10 <= nLocal13)
                        {
                            int nLocal14 = nLocal10 + pLocal6->n08 - pLocal6->n04;
                            nLocal2 = *(unsigned int*)sub_0000000140344000(&nLocal2, &nLocal14);
                            int nLocal15 = nLocal13 + pLocal6->n08 - pLocal6->n04;
                            nLocal3 = *(unsigned int*)sub_0000000140547730(&nLocal3, &nLocal15);
                        }
                    }
                    break;
                }
            }
        }
        if (nLocal2 <= nLocal3)
        {
            pArg1[(unsigned long long)nLocal1].n00 = nLocal2;
            pArg1[(unsigned long long)nLocal1].n04 = nLocal3 - nLocal2 + 1;
        }
    }
}
