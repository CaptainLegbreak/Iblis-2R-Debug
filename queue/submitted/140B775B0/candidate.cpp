// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B775B0;
struct Object_140B775B0_1;
struct Object_140B775B0_2;
struct Object_140B775B0_3;
struct Object_140B775B0_4;
struct Object_140B775B0
{
    char _unk0x00[0x28];
    long long a28[4];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    int n58;                            // 0x58
};
struct Object_140B775B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B775B0_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x1C];
};
struct Object_140B775B0_2
{
    char _unk0x00[0x200];
    Object_140B775B0_4 a200[4];
    unsigned char n2A0;                 // 0x2A0
};
struct Object_140B775B0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B775B0
bool sub_0000000140B775B0(int nArg1, int nArg2, Object_140B775B0* pArg3, Object_140B775B0_1* pArg4, Object_140B775B0_2* pArg5)
{
    int nLocal1 = pArg3->n58;
    int nLocal2 = 0;
    for (; nLocal2 < pArg4->n0C; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < pArg4->n08; ++nLocal3)
        {
            unsigned char nLocal4 = 0;
            void* pLocal5 = sub_0000000140B818B0(&pArg5->n2A0, nLocal3 + pArg4->n00, nLocal2 + pArg4->n04);
            void* pLocal6 = pLocal5;
            if ((long long)pLocal6 & 2)
            {
                nLocal4 = 1;
            }
            if (!nLocal4 && pArg5->a200[0].n08)
            {
                void* pLocal7 = sub_0000000140B818B0(&((Object_140B775B0_3*)(&pArg5->a200[0]))->n00, nLocal3 + pArg4->n00, nLocal2 + pArg4->n04);
                void* pLocal8 = pLocal7;
                if ((long long)pLocal8 & 1)
                {
                    nLocal4 = 1;
                }
            }
            if (nLocal4)
            {
                void* pLocal9 = sub_0000000140B818B0(pArg3->p48, nArg1 + nLocal3, nArg2 + nLocal2);
                void* pLocal10 = pLocal9;
                if ((long long)pLocal10 & 0x3F0FF00)
                {
                    return false;
                }
                if (!((long long)pLocal10 & 2))
                {
                    return false;
                }
                int nLocal11 = 0;
                for (; nLocal11 < nLocal1; ++nLocal11)
                {
                    if (!pArg3->a28[nLocal11])
                    {
                        continue;
                    }
                    void* pLocal12 = sub_0000000140B818B0((void*)pArg3->a28[nLocal11], nArg1 + nLocal3, nArg2 + nLocal2);
                    void* pLocal13 = pLocal12;
                    if ((long long)pLocal13 & 1)
                    {
                        return false;
                    }
                }
            }
        }
    }
    return true;
}
