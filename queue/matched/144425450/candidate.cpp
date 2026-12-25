// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444572F0;
struct Object_1444572F0_1;
struct Object_1444574A0_1;
struct Object_1444574A0_2;
struct Object_1444574A0_3;
struct Object_144425450;
struct Object_144425450_1;
struct Object_144425450_2;
struct Object_144425450_3;
struct Object_144425450_4;
struct Object_144425450_5;
struct Object_144425450_6;
struct Object_144425450_7;
struct Object_144425450_8;
struct Object_144425450_9;
struct Object_144425450_10;
struct Object_144425450_11;
struct Object_144425450_12;
struct Object_144425450_1
{
    long long _unk0x00[1038];
};
struct Object_144425450
{
    char _unk0x00[0x2018];
    Object_144425450_1 a2018[2];
    char _unk0x60F8[0x58];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x36F];
    int n64C0;                          // 0x64C0
    int n64C4;                          // 0x64C4
    int n64C8;                          // 0x64C8
    int n64CC;                          // 0x64CC
};
struct Object_144425450_3
{
    long long _unk0x00[2];
};
struct Object_144425450_2
{
    char _unk0x00[0x20];
    Object_144425450_3 a20[1];
};
struct Object_144425450_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
};
struct Object_144425450_5
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_144425450_6
{
    Object_144425450_6() = default; Object_144425450_6(int);
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_144425450_7
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_144425450_8
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_144425450_9
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_144425450_10
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
};
struct Object_144425450_11
{
    int n00;                            // 0x00
};
struct Object_144425450_12
{
    int _unk0x00[1];
};

void* sub_00000001444572F0(Object_1444572F0*, Object_1444572F0_1*);   // 0x00000001444572F0
int sub_00000001444574A0(Object_1444574A0_3*, Object_1444574A0_1*, Object_1444574A0_2*, int);   // 0x00000001444574A0

// 0x0000000144425450
unsigned int sub_0000000144425450(Object_144425450* pArg1, Object_144425450_5* pArg2, int nArg3, int nArg4, Object_144425450_10* pArg5, Object_144425450_7* pArg6, Object_144425450_11* pArg7)
{
    void* pLocal2 = &pArg1->n6150;
    Object_144425450_8* pLocal3 = (Object_144425450_8*)(&pArg1->a2018[0]);
    Object_144425450_9* pLocal4 = (Object_144425450_9*)(&((Object_144425450_2*)(&((Object_144425450_4*)pLocal2)[0].n00))->a20[0]);
    int nLocal5 = pArg2->n00 - nArg4 > pArg1->n64C8 ? pArg2->n00 - nArg4 : pArg1->n64C8;
    int nLocal6 = pArg2->n00 + nArg4 < pArg1->n64CC ? pArg2->n00 + nArg4 : pArg1->n64CC;
    int nLocal7 = pArg2->n02 - nArg4 > pArg1->n64C0 ? pArg2->n02 - nArg4 : pArg1->n64C0;
    int nLocal8 = pArg2->n02 + nArg4 < pArg1->n64C4 ? pArg2->n02 + nArg4 : pArg1->n64C4;
    Object_144425450_6 tLocal9;
    tLocal9.n00 = (unsigned short)(pArg6->n00 >> 3);
    tLocal9.n02 = (unsigned short)(pArg6->n02 >> 3);
    unsigned int nLocal1 = ((int (*)(void*, int, void*, int))pArg5->p00)(pLocal3->p00, pLocal3->n08, sub_00000001444572F0((Object_1444572F0*)pLocal4, (Object_1444572F0_1*)pArg2), pLocal4->n08) + sub_00000001444574A0((Object_1444574A0_3*)pArg1, (Object_1444574A0_1*)pArg2, (Object_1444574A0_2*)(&tLocal9), nArg3);
    *(Object_144425450_12*)&pArg7->n00 = *(Object_144425450_12*)&*(int*)((char*)pArg2 + 0);
    int nLocal10 = nLocal5;
    for (; nLocal10 < nLocal6; ++nLocal10)
    {
        int nLocal11 = nLocal7;
        unsigned long long nLocal12 = (unsigned long long)(&((char*)pLocal4->p00)[nLocal10 * pLocal4->n08 + nLocal11]);
        if (pArg5->p28)
        {
            while (nLocal11 + 2 < nLocal8)
            {
                int aLocal13[4];
                ((void (*)(void*, int, void*, int, void*))pArg5->p28)(pLocal3->p00, pLocal3->n08, (void*)nLocal12, pLocal4->n08, aLocal13);
                int nLocal14 = 0;
                for (; nLocal14 < 3; ++nLocal14)
                {
                    unsigned int nLocal15 = aLocal13[nLocal14];
                    if (nLocal15 < nLocal1)
                    {
                        tLocal9.n04 = *(unsigned short*)((char*)&nLocal10 + 0);
                        tLocal9.n06 = *(unsigned short*)((char*)&nLocal11 + 0);
                        nLocal15 += sub_00000001444574A0((Object_1444574A0_3*)pArg1, (Object_1444574A0_1*)(&tLocal9.n04), (Object_1444574A0_2*)(&tLocal9), nArg3);
                        if (nLocal15 < nLocal1)
                        {
                            nLocal1 = nLocal15;
                            pArg7->n00 = *(int*)((char*)&tLocal9 + 4);
                        }
                    }
                    ++nLocal12;
                    ++nLocal11;
                }
            }
        }
        while (nLocal11 < nLocal8)
        {
            unsigned int nLocal16 = ((int (*)(void*, int, void*, int))pArg5->p00)(pLocal3->p00, pLocal3->n08, (void*)nLocal12, pLocal4->n08);
            if (nLocal16 < nLocal1)
            {
                tLocal9.n08 = *(unsigned short*)((char*)&nLocal10 + 0);
                tLocal9.n0A = *(unsigned short*)((char*)&nLocal11 + 0);
                nLocal16 += sub_00000001444574A0((Object_1444574A0_3*)pArg1, (Object_1444574A0_1*)(&tLocal9.n08), (Object_1444574A0_2*)(&tLocal9), nArg3);
                if (nLocal16 < nLocal1)
                {
                    nLocal1 = nLocal16;
                    pArg7->n00 = *(int*)((char*)&tLocal9 + 8);
                }
            }
            ++nLocal12;
            ++nLocal11;
        }
    }
    return nLocal1;
}
