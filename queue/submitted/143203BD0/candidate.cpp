// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143203BD0;
struct Object_143203BD0_1;
struct Object_143203BD0_2;
struct Object_143203BD0
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143203BD0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143203BD0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x0000000143203BD0
void sub_0000000143203BD0(Object_143203BD0* pArg1, Object_143203BD0_2* pArg2)
{
    if (pArg1 && pArg2)
    {
        int nLocal1;
        int nLocal2;
        int nLocal3;
        int nLocal4;
        if (!pArg1->n02)
        {
            nLocal1 = 0;
            nLocal2 = 0;
            nLocal3 = 0;
            nLocal4 = 0;
        }
        else
        {
            Object_143203BD0_1* pLocal5 = (Object_143203BD0_1*)pArg1->p08;
            void* pLocal6 = (void**)pLocal5 + (long long)pArg1->n02;
            nLocal3 = pLocal5->n00;
            nLocal1 = nLocal3;
            nLocal4 = pLocal5->n04;
            nLocal2 = nLocal4;
            pLocal5 = (Object_143203BD0_1*)(&pLocal5->n08);
            for (; pLocal5 < pLocal6; pLocal5 = (Object_143203BD0_1*)(&pLocal5->n08))
            {
                int nLocal7 = pLocal5->n00;
                if (nLocal7 < nLocal1)
                {
                    nLocal1 = nLocal7;
                }
                if (nLocal7 > nLocal3)
                {
                    nLocal3 = nLocal7;
                }
                int nLocal8 = pLocal5->n04;
                if (nLocal8 < nLocal2)
                {
                    nLocal2 = nLocal8;
                }
                if (nLocal8 > nLocal4)
                {
                    nLocal4 = nLocal8;
                }
            }
        }
        pArg2->n00 = nLocal1;
        pArg2->n08 = nLocal3;
        pArg2->n04 = nLocal2;
        pArg2->n0C = nLocal4;
    }
}
