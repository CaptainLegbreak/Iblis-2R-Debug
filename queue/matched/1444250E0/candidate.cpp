// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444572F0;
struct Object_1444572F0_1;
struct Object_1444574A0_1;
struct Object_1444574A0_2;
struct Object_1444574A0_3;
struct Object_1444250E0;
struct Object_1444250E0_1;
struct Object_1444250E0_2;
struct Object_1444250E0_3;
struct Object_1444250E0_4;
struct Object_1444250E0_5;
struct Object_1444250E0_6;
struct Object_1444250E0_7;
struct Object_1444250E0_8;
struct Object_1444250E0_9;
struct Object_1444250E0_10;
struct Object_1444250E0_11;
struct Object_1444250E0_12;
struct Object_1444250E0_1
{
    long long _unk0x00[1038];
};
struct Object_1444250E0
{
    char _unk0x00[0x2018];
    Object_1444250E0_1 a2018[2];
    char _unk0x60F8[0x58];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x36F];
    int n64C0;                          // 0x64C0
    int n64C4;                          // 0x64C4
    int n64C8;                          // 0x64C8
    int n64CC;                          // 0x64CC
};
struct Object_1444250E0_3
{
    long long _unk0x00[2];
};
struct Object_1444250E0_2
{
    char _unk0x00[0x20];
    Object_1444250E0_3 a20[1];
};
struct Object_1444250E0_4
{
    long long _unk0x00[16];
};
struct Object_1444250E0_5
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1444250E0_6
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1444250E0_7
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1444250E0_8
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1444250E0_9
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1444250E0_10
{
    void* p00;                          // 0x00
};
struct Object_1444250E0_11
{
    int n00;                            // 0x00
};
struct Object_1444250E0_12
{
    int _unk0x00[1];
};

void* sub_00000001444572F0(Object_1444572F0*, Object_1444572F0_1*);   // 0x00000001444572F0
int sub_00000001444574A0(Object_1444574A0_3*, Object_1444574A0_1*, Object_1444574A0_2*, int);   // 0x00000001444574A0

// 0x00000001444250E0
int sub_00000001444250E0(Object_1444250E0* pArg1, Object_1444250E0_5* pArg2, int nArg3, int nArg4, Object_1444250E0_10* pArg5, Object_1444250E0_7* pArg6, Object_1444250E0_11* pArg7)
{
    void* pLocal2 = &pArg1->n6150;
    Object_1444250E0_8* pLocal3 = (Object_1444250E0_8*)(&pArg1->a2018[0]);
    Object_1444250E0_9* pLocal4 = (Object_1444250E0_9*)(&((Object_1444250E0_2*)(&((Object_1444250E0_4*)pLocal2)[0]))->a20[0]);
    int nLocal5 = pArg2->n00 - nArg4 > pArg1->n64C8 ? pArg2->n00 - nArg4 : pArg1->n64C8;
    int nLocal6 = pArg2->n00 + nArg4 < pArg1->n64CC ? pArg2->n00 + nArg4 : pArg1->n64CC;
    int nLocal7 = pArg2->n02 - nArg4 > pArg1->n64C0 ? pArg2->n02 - nArg4 : pArg1->n64C0;
    int nLocal8 = pArg2->n02 + nArg4 < pArg1->n64C4 ? pArg2->n02 + nArg4 : pArg1->n64C4;
    Object_1444250E0_6 tLocal9;
    tLocal9.n04 = (unsigned short)(pArg6->n00 >> 3);
    tLocal9.n06 = (unsigned short)(pArg6->n02 >> 3);
    int nLocal1 = ((int (*)(void*, int, void*, int))pArg5->p00)(pLocal3->p00, pLocal3->n08, sub_00000001444572F0((Object_1444572F0*)pLocal4, (Object_1444572F0_1*)pArg2), pLocal4->n08) + sub_00000001444574A0((Object_1444574A0_3*)pArg1, (Object_1444574A0_1*)pArg2, (Object_1444574A0_2*)(&tLocal9.n04), nArg3);
    *(Object_1444250E0_12*)&pArg7->n00 = *(Object_1444250E0_12*)&*(int*)((char*)pArg2 + 0);
    int nLocal10 = nLocal5;
    for (; nLocal10 < nLocal6; ++nLocal10)
    {
        int nLocal11 = nLocal7;
        for (; nLocal11 < nLocal8; ++nLocal11)
        {
            tLocal9.n00 = *(unsigned short*)((char*)&nLocal10 + 0);
            tLocal9.n02 = *(unsigned short*)((char*)&nLocal11 + 0);
            int nLocal12 = ((int (*)(void*, int, void*, int))pArg5->p00)(pLocal3->p00, pLocal3->n08, sub_00000001444572F0((Object_1444572F0*)pLocal4, (Object_1444572F0_1*)(&tLocal9)), pLocal4->n08) + sub_00000001444574A0((Object_1444574A0_3*)pArg1, (Object_1444574A0_1*)(&tLocal9), (Object_1444574A0_2*)(&tLocal9.n04), nArg3);
            if (nLocal12 < nLocal1)
            {
                nLocal1 = nLocal12;
                pArg7->n00 = *(int*)((char*)&tLocal9 + 0);
            }
        }
    }
    return nLocal1;
}
