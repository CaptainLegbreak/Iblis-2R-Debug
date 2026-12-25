// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437F00A0;
struct Object_1437F00A0_2;
struct huffman_140B5CB40;
struct state_140B5C970;
struct Object_1437F05A0;
struct Object_1437F05A0_1;
struct Object_1437F05A0_2;
struct Object_1437F05A0
{
    char _unk0x00[0x130];
    void* p130;                         // 0x130
    void* p138;                         // 0x138
    unsigned int n140;                  // 0x140
    int n144;                           // 0x144
    unsigned char a148[1];
};
struct Object_1437F05A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437F05A0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014827A740[];   // 0x000000014827A740
extern char g_000000014827A7A4[];   // 0x000000014827A7A4
extern char g_000000014827A7AC[];   // 0x000000014827A7AC
extern char g_000000014827A7B8[];   // 0x000000014827A7B8
extern int g_0000000149AF2C78;   // 0x0000000149AF2C78
extern char g_0000000149AF2C80[];   // 0x0000000149AF2C80
extern char g_0000000149AF2C90[];   // 0x0000000149AF2C90
extern char g_0000000149AF2CA0[];   // 0x0000000149AF2CA0
int sub_00000001437F00A0(Object_1437F00A0*, Object_1437F00A0_2*);   // 0x00000001437F00A0
int construct(huffman_140B5CB40*, unsigned char const*, int);   // 0x00000001437F02C0
int bits(state_140B5C970*, int);   // 0x00000001437F0C70

// 0x00000001437F05A0
int sub_00000001437F05A0(Object_1437F05A0* pArg1)
{
    if (g_0000000149AF2C78)
    {
        construct((huffman_140B5CB40*)g_0000000149AF2C80, (unsigned char const*)g_000000014827A740, 98);
        construct((huffman_140B5CB40*)g_0000000149AF2C90, (unsigned char const*)g_000000014827A7A4, 6);
        construct((huffman_140B5CB40*)g_0000000149AF2CA0, (unsigned char const*)g_000000014827A7AC, 7);
        g_0000000149AF2C78 = 0;
    }
    int nLocal1 = bits((state_140B5C970*)pArg1, 8);
    if (nLocal1 > 1)
    {
        return -1;
    }
    int nLocal2 = bits((state_140B5C970*)pArg1, 8);
    if (nLocal2 < 4 || nLocal2 > 6)
    {
        return -2;
    }
    do
    {
        int nLocal3;
        if (bits((state_140B5C970*)pArg1, 1))
        {
            nLocal3 = sub_00000001437F00A0((Object_1437F00A0*)pArg1, (Object_1437F00A0_2*)g_0000000149AF2C90);
            int nLocal4 = (short)((unsigned short*)g_000000014827A7B8)[nLocal3] + bits((state_140B5C970*)pArg1, (char)((unsigned char*)((void*)""))[nLocal3]);
            if (nLocal4 == 519)
            {
                break;
            }
            nLocal3 = nLocal4 == 2 ? 2 : nLocal2;
            unsigned int nLocal5 = sub_00000001437F00A0((Object_1437F00A0*)pArg1, (Object_1437F00A0_2*)g_0000000149AF2CA0) << nLocal3;
            nLocal5 += bits((state_140B5C970*)pArg1, nLocal3);
            ++nLocal5;
            if (pArg1->n144 && nLocal5 > pArg1->n140)
            {
                return -3;
            }
            do
            {
                unsigned long long nLocal6 = (unsigned long long)((char*)pArg1 + pArg1->n140 + 328);
                unsigned long long nLocal7 = nLocal6 - (unsigned long long)nLocal5;
                int nLocal8 = 0x1000;
                if (pArg1->n140 < nLocal5)
                {
                    nLocal7 += (long long)nLocal8;
                    nLocal8 = nLocal5;
                }
                nLocal8 -= pArg1->n140;
                if (nLocal8 > nLocal4)
                {
                    nLocal8 = nLocal4;
                }
                nLocal4 -= nLocal8;
                pArg1->n140 += nLocal8;
                do
                {
                    ((Object_1437F05A0_1*)nLocal6)->n00 = ((Object_1437F05A0_2*)nLocal7)->n00;
                    ++nLocal6;
                    ++nLocal7;
                    --nLocal8;
                } while (nLocal8);
                if (pArg1->n140 == 0x1000)
                {
                    if (((int (*)(void*, void*, int))pArg1->p130)(pArg1->p138, pArg1->a148, pArg1->n140))
                    {
                        return 1;
                    }
                    pArg1->n140 = 0;
                    pArg1->n144 = 0;
                }
            } while (nLocal4);
            continue;
        }
        nLocal3 = nLocal1 ? sub_00000001437F00A0((Object_1437F00A0*)pArg1, (Object_1437F00A0_2*)g_0000000149AF2C80) : bits((state_140B5C970*)pArg1, 8);
        pArg1->a148[pArg1->n140] = *(unsigned char*)((char*)&nLocal3 + 0);
        ++pArg1->n140;
        if (pArg1->n140 == 0x1000)
        {
            if (((int (*)(void*, void*, int))pArg1->p130)(pArg1->p138, pArg1->a148, pArg1->n140))
            {
                return 1;
            }
            pArg1->n140 = 0;
            pArg1->n144 = 0;
        }
    } while (true);
    return 0;
}
