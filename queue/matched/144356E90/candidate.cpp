// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144356E90;
struct Object_144356E90_1;
struct Object_144356E90
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_144356E90_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_000000014435A340(void*, void*);   // 0x000000014435A340
bool sub_000000014435F3F0(unsigned char, int);   // 0x000000014435F3F0

// 0x0000000144356E90
void sub_0000000144356E90(Object_144356E90* pArg1, void* pArg2, int nArg3)
{
    unsigned short aLocal2[1024];
    Object_144356E90_1* pLocal1 = (Object_144356E90_1*)aLocal2;
    int nLocal3 = 0;
    int nLocal4;
    for (; nLocal3 < 32; ++nLocal3)
    {
        nLocal4 = 0;
        unsigned short aLocal5[16];
        for (; nLocal4 < 16; ++nLocal4)
        {
            aLocal5[nLocal4] = (unsigned short)((short)((unsigned short*)pArg1)[nLocal4 * 2] | (short)((unsigned short*)pArg1)[nLocal4 * 2 + 1]);
        }
        nLocal4 = 0;
        for (; nLocal4 < 8; ++nLocal4)
        {
            aLocal5[nLocal4] = (unsigned short)((short)aLocal5[nLocal4 * 2] | (short)aLocal5[nLocal4 * 2 + 1]);
        }
        nLocal4 = 0;
        for (; nLocal4 < 4; ++nLocal4)
        {
            aLocal5[nLocal4] = (unsigned short)((short)aLocal5[nLocal4 * 2] | (short)aLocal5[nLocal4 * 2 + 1]);
        }
        nLocal4 = 0;
        for (; nLocal4 < 2; ++nLocal4)
        {
            aLocal5[nLocal4] = (unsigned short)((short)aLocal5[nLocal4 * 2] | (short)aLocal5[nLocal4 * 2 + 1]);
        }
        if ((short)aLocal5[0] | (short)aLocal5[1])
        {
            sub_000000014435A340(pArg1, pLocal1);
        }
        else
        {
            memset(pLocal1, 0, 64);
        }
        pArg1 = (Object_144356E90*)(&pArg1->n40);
        pLocal1 = (Object_144356E90_1*)(&pLocal1->n40);
    }
    nLocal3 = 0;
    for (; nLocal3 < 32; ++nLocal3)
    {
        nLocal4 = 0;
        unsigned short aLocal6[32];
        for (; nLocal4 < 32; ++nLocal4)
        {
            aLocal6[nLocal4] = aLocal2[nLocal4 * 32 + nLocal3];
        }
        unsigned short aLocal7[32];
        sub_000000014435A340(aLocal6, aLocal7);
        nLocal4 = 0;
        for (; nLocal4 < 32; ++nLocal4)
        {
            ((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3] = (unsigned char)sub_000000014435F3F0(((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3], (short)aLocal7[nLocal4] + 32 >> 6);
        }
    }
}
