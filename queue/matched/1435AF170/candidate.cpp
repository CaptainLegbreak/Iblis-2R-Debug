// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AF170;
struct Object_1435AF170_1;
struct Object_1435AF170_2;
struct Object_1435AF170_3;
struct Object_1435AF170_4;
struct Object_1435AF170_4
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};
struct Object_1435AF170_3
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_1435AF170_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1435AF170_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1435AF170
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_00000001435B02F0(void*, void*);   // 0x00000001435B02F0
void* sub_00000001435B0EC0(void*, void*);   // 0x00000001435B0EC0

// 0x00000001435AF170
int sub_00000001435AF170(Object_1435AF170_1* pArg1, void* pArg2, Object_1435AF170_4* pArg3, int nArg4, Object_1435AF170_3* pArg5)
{
    Object_1435AF170* pLocal1 = (Object_1435AF170*)sub_00000001435B0EC0(&pArg1->n08, pArg2);
    if (!pLocal1)
        return 0;
    Object_1435AF170_2* pLocal2 = (Object_1435AF170_2*)(&pLocal1->n10);
    unsigned int nLocal3 = 0;
    unsigned int nLocal4 = pArg5->n00;
    while (nLocal4 < pArg5->n04 && nLocal3 < nArg4)
    {
        unsigned int nLocal5 = nLocal4;
        for (; nLocal5 < pArg5->n04; ++nLocal5)
        {
            if (sub_00000001435B02F0(pLocal2->p10, (void*)(unsigned long long)nLocal5))
                break;
        }
        if (nLocal5 > nLocal4)
        {
            pArg3[(unsigned long long)nLocal3].n00 = nLocal4;
            pArg3[(unsigned long long)nLocal3].n04 = nLocal5 - nLocal4;
            ++nLocal3;
            nLocal4 = nLocal5;
        }
        for (; nLocal4 < pArg5->n04; ++nLocal4)
        {
            if (!sub_00000001435B02F0(pLocal2->p10, (void*)(unsigned long long)nLocal4))
                break;
        }
    }
    return nLocal3;
}
