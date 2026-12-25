// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443580A0;
struct Object_1443580A0_1;
struct Object_1443580A0
{
    long long _unk0x00[1];
};
struct Object_1443580A0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

int check_range(int);   // 0x00000001443582B0
bool sub_000000014435F3F0(unsigned char, int);   // 0x000000014435F3F0

// 0x00000001443580A0
void sub_00000001443580A0(void* pArg1, unsigned long long nArg2, int nArg3)
{
    Object_1443580A0_1* pLocal1 = (Object_1443580A0_1*)pArg1;
    Object_1443580A0 tLocal3;
    void* pLocal2 = &tLocal3;
    int nLocal4 = (short)((unsigned short*)pLocal1)[0] >> 2;
    int nLocal5 = nLocal4 >> 1;
    nLocal4 -= nLocal5;
    ((unsigned short*)pLocal2)[0] = (unsigned short)check_range(nLocal4);
    int nLocal6 = check_range(nLocal5);
    ((unsigned short*)pLocal2)[3] = *(unsigned short*)((char*)&nLocal6 + 0);
    ((unsigned short*)pLocal2)[2] = *(unsigned short*)((char*)&nLocal6 + 0);
    ((unsigned short*)pLocal2)[1] = *(unsigned short*)((char*)&nLocal6 + 0);
    pLocal1 = (Object_1443580A0_1*)(&tLocal3);
    int nLocal7 = 0;
    for (; nLocal7 < 4; ++nLocal7)
    {
        nLocal5 = (short)((unsigned short*)pLocal1)[0] >> 1;
        nLocal4 = (short)((unsigned short*)pLocal1)[0] - nLocal5;
        ((unsigned char*)((void*)nArg2))[nArg3 * 0] = (unsigned char)sub_000000014435F3F0(((unsigned char*)((void*)nArg2))[nArg3 * 0], nLocal4);
        ((unsigned char*)((void*)nArg2))[nArg3 + 0] = (unsigned char)sub_000000014435F3F0(((unsigned char*)((void*)nArg2))[nArg3 + 0], nLocal5);
        ((unsigned char*)((void*)nArg2))[nArg3 << 1] = (unsigned char)sub_000000014435F3F0(((unsigned char*)((void*)nArg2))[nArg3 << 1], nLocal5);
        ((unsigned char*)((void*)nArg2))[nArg3 * 3] = (unsigned char)sub_000000014435F3F0(((unsigned char*)((void*)nArg2))[nArg3 * 3], nLocal5);
        pLocal1 = (Object_1443580A0_1*)(&pLocal1->n02);
        ++nArg2;
    }
}
