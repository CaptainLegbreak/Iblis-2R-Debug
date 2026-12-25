// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143255850_1;
struct Object_143255B90;
struct Object_143255D30_1;
struct Object_143256540_2;
struct PSH_GlobalsRec_;
struct Object_143254510;
struct Object_143254510_1;
struct Object_143254510_2;
struct Object_143254510_3;
struct Object_143254510_4;
struct Object_143254510_5;
struct Object_143254510_6;
struct Object_143254510_7;
struct Object_143254510_8;
struct Object_143254510
{
    long long _unk0x00[28];
};
struct Object_143254510_1
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_143254510_8
{
    long long _unk0x00[9];
};
struct Object_143254510_2
{
    char _unk0x00[0x28];
    Object_143254510_3* p28;            // 0x28
    Object_143254510_8 a30[2];
    char _unk0xC0[0xC];
    unsigned char nCC;                  // 0xCC
    unsigned char nCD;                  // 0xCD
    unsigned char nCE;                  // 0xCE
    unsigned char nCF;                  // 0xCF
    unsigned char nD0;                  // 0xD0
};
struct Object_143254510_4
{
    int _unk0x00[51];
};
struct Object_143254510_3
{
    char _unk0x00[0x8];
    Object_143254510_4 a08[1];
};
struct Object_143254510_5
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
};
struct Object_143254510_6
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
};
struct Object_143254510_7
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x3];
    int n1A4;                           // 0x1A4
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
void sub_0000000143254040(PSH_GlobalsRec_*, int, int, int, int);   // 0x0000000143254040
void sub_0000000143255850(Object_143255850_1*, void*, int, void*);   // 0x0000000143255850
void sub_0000000143255B90(Object_143255B90*);   // 0x0000000143255B90
void sub_0000000143255D30(Object_143255D30_1*, int);   // 0x0000000143255D30
void sub_0000000143255E10(void*, int);   // 0x0000000143255E10
int sub_0000000143255F10(void*, void*, void*, void*);   // 0x0000000143255F10
void sub_0000000143256540(Object_143256540_2*);   // 0x0000000143256540
void sub_0000000143256C90(void*, int);   // 0x0000000143256C90
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000143256F80(void*, void*);   // 0x0000000143256F80
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143257210(void*, int);   // 0x0000000143257210
void sub_00000001432573D0(void*, int);   // 0x00000001432573D0
void sub_0000000143257910(void*, int);   // 0x0000000143257910

// 0x0000000143254510
int sub_000000014098E3E0(void* pArg1, Object_143254510_1* pArg2, Object_143254510_7* pArg3, int nArg4)
{
    Object_143254510 tLocal3;
    Object_143254510_2* pLocal2 = (Object_143254510_2*)(&tLocal3);
    if (!pArg2->n02 || !pArg2->n00)
    {
        return 0;
    }
    int nLocal14 = sub_0000000143255F10(pLocal2, pArg2, pArg1, pArg3);
    if (nLocal14)
    {
    }
    else
    {
        Object_143254510_5* pLocal4 = (Object_143254510_5*)(&pLocal2->p28->a08[0]);
        Object_143254510_6* pLocal5 = (Object_143254510_6*)(&pLocal2->p28->a08[1]);
        int nLocal6 = pLocal4->nC4;
        int nLocal7 = pLocal5->nC4;
        int nLocal8 = nLocal6;
        int nLocal9 = nLocal7;
        unsigned char nLocal10 = 0;
        int nLocal11 = (int)(long long)sub_00000001431FBA20(pArg3->n1A4, nLocal7);
        int nLocal12 = nLocal11 + 32 & 0xFFFFFFC0;
        if (nLocal12 && nLocal11 != nLocal12)
        {
            nLocal10 = 1;
            nLocal7 = sub_00000001431FB910(nLocal7, nLocal12, nLocal11);
            if (nLocal12 < nLocal11)
            {
                nLocal6 -= nLocal6 / 50;
            }
            sub_0000000143254040((PSH_GlobalsRec_*)pLocal2->p28, nLocal6, nLocal7, 0, 0);
        }
        pLocal2->nCC = 1;
        pLocal2->nCD = 1;
        pLocal2->nCE = nArg4 != 2 && nArg4 != 3 ? false : true;
        pLocal2->nCF = nArg4 != 2 && nArg4 != 4 ? false : true;
        pLocal2->nD0 = nArg4 != 1 ? true : false;
        int nLocal13 = 0;
        for (; nLocal13 < 2; ++nLocal13)
        {
            sub_0000000143255D30((Object_143255D30_1*)pLocal2, nLocal13);
            sub_0000000143256540((Object_143256540_2*)pLocal2);
            sub_0000000143255850((Object_143255850_1*)(&pLocal2->a30[nLocal13]), pLocal2->p28, nLocal13, pLocal2);
            sub_0000000143256C90(pLocal2, nLocal13);
            if (nLocal13 == 1)
            {
                sub_0000000143256F80(&pArg3->n1A0, pLocal2);
            }
            sub_0000000143257210(pLocal2, nLocal13);
            sub_00000001432573D0(pLocal2, nLocal13);
            sub_0000000143257910(pLocal2, nLocal13);
            sub_0000000143255E10(pLocal2, nLocal13);
            if (nLocal10)
            {
                sub_0000000143254040((PSH_GlobalsRec_*)pLocal2->p28, nLocal8, nLocal9, 0, 0);
            }
        }
    }
    sub_0000000143255B90((Object_143255B90*)pLocal2);
    return nLocal14;
}
