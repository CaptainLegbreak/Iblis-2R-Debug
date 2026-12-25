// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143234270;
struct Object_143234270_1;
struct Object_143234270_2;
struct Object_143234270_3;
struct Object_143234270_3
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_143234270_2
{
    Object_143234270_3* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_143234270_1
{
    char _unk0x00[0x3A8];
    Object_143234270* p3A8;                 // 0x3A8
};
struct Object_143234270
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4B4];
    unsigned short* p4D8;                   // 0x4D8
    char _unk0x4E0[0x100];
    unsigned char n5E0;                     // 0x5E0
};

// 0x0000000143234270
int sub_0000000143234270(Object_143234270_1* pArg1, unsigned int nArg2, int* pArg3)
{
    int nLocal1 = 0;
    Object_143234270* pLocal2 = pArg1->p3A8;
    if (pLocal2)
    {
        Object_143234270_2 tLocal3;
        if ((tLocal3.p00 = (Object_143234270_3*)(&pLocal2->n5E0))->n84 == 0xFFFF)
            nLocal1 = 6;
        else if (nArg2 > pLocal2->n20)
            nLocal1 = 6;
        else
        {
            int nLocal4 = pLocal2->p4D8[(unsigned long long)nArg2];
            if (pArg3)
                *pArg3 = nLocal4;
        }
    }
    return nLocal1;
}
