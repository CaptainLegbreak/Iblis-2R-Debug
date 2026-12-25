// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CF3A0;
struct Object_1441CF3A0_1;
struct Object_1441CF3A0_2;
struct Object_1441CF3A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x4];
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
};
struct Object_1441CF3A0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};
struct Object_1441CF3A0_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441D02E0(void*);   // 0x00000001441D02E0

// 0x00000001441CF3A0
int sub_00000001441CF3A0(Object_1441CF3A0* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
    Object_1441CF3A0_1 tLocal1;
    while (nArg3 && pArg1->n18)
    {
        if (!sub_00000001441CECB0(pArg1, &tLocal1, 8))
        {
            return 0;
        }
        ((Object_1441CF3A0_2*)nArg2)->n00 = tLocal1.n00;
        ++nArg2;
        --nArg3;
    }
    if (!nArg3)
    {
        return 1;
    }
    while (nArg3 >= 4)
    {
        if (pArg1->n14 < pArg1->n0C)
        {
            unsigned int nLocal2 = ((int*)pArg1->p00)[pArg1->n14];
            ++pArg1->n14;
            ((unsigned char*)((void*)nArg2))[0] = (unsigned char)(nLocal2 >> 24);
            ((unsigned char*)((void*)nArg2))[1] = (unsigned char)(nLocal2 >> 16);
            ((unsigned char*)((void*)nArg2))[2] = (unsigned char)(nLocal2 >> 8);
            ((unsigned char*)((void*)nArg2))[3] = *(unsigned char*)((char*)&nLocal2 + 0);
            nArg2 += 4;
            nArg3 -= 4;
        }
        else
        {
            if (!sub_00000001441D02E0(pArg1))
            {
                return 0;
            }
        }
    }
    while (nArg3)
    {
        if (!sub_00000001441CECB0(pArg1, &tLocal1, 8))
        {
            return 0;
        }
        ((Object_1441CF3A0_2*)nArg2)->n00 = tLocal1.n00;
        ++nArg2;
        --nArg3;
    }
    return 1;
}
