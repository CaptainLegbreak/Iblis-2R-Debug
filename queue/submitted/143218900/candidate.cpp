// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14320CC50;
struct TT_ExecContextRec_;
struct TT_FaceRec_;
struct TT_SizeRec_;
struct Object_143218900;
struct Object_143218900_1;
struct Object_143218900_2;
struct Object_143218900_3;
struct Object_143218900_4;
struct Object_143218900_5;
struct Object_143218900_6;
struct Object_143218900_7;
struct Object_143218900_8;
struct Object_143218900
{
    char _unk0x00[0x74];
    int n74;                            // 0x74
    char _unk0x78[0xBC];
    unsigned int n134;                  // 0x134
    void* p138;                         // 0x138
    char _unk0x140[0x50];
    void* p190;                         // 0x190
    int n198;                           // 0x198
    int n19C;                           // 0x19C
};
struct Object_143218900_1
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_143218900_2
{
    char _unk0x00[0x8];
    Object_143218900_1* p08;            // 0x08
    char _unk0x10[0xE0];
    Object_143218900_8* pF0;            // 0xF0
};
struct Object_143218900_3
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x2F0];
    void* p398;                         // 0x398
};
struct Object_143218900_4
{
    char _unk0x00[0x78];
    int n78;                            // 0x78
};
struct Object_143218900_5
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x33];
    unsigned char n1F4;                 // 0x1F4
    char _unk0x1F5[0x43];
    void* p238;                         // 0x238
    char _unk0x240[0xD5];
    unsigned char n315;                 // 0x315
    char _unk0x316[0x5A];
    unsigned char n370;                 // 0x370
    unsigned char n371;                 // 0x371
    unsigned char n372;                 // 0x372
    char _unk0x373[0x3];
    unsigned char n376;                 // 0x376
};
struct Object_143218900_6
{
    int _unk0x00[17];
};
struct Object_143218900_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    char _unk0x30[0xB8];
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    char _unk0xF8[0x38];
    void* p130;                         // 0x130
    void* p138;                         // 0x138
};
struct Object_143218900_8
{
    void* p00;                          // 0x00
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here
void sub_00000001431FD4C0(void*);   // 0x00000001431FD4C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014320CA30(void*, unsigned char);   // 0x000000014320CA30
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014320CC50(Object_14320CC50*, unsigned char);   // 0x000000014320CC50
int sub_000000014320D4F0(TT_ExecContextRec_*, TT_FaceRec_*, TT_SizeRec_*);   // 0x000000014320D4F0
extern "C" void* memset(void*, int, unsigned long long);

extern Object_143218900_6 g_0000000148176E40;   // 0x0000000148176E40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143218900
int sub_0000000143218900(Object_143218900_7* pArg1, Object_143218900* pArg2, Object_143218900_2* pArg3, int nArg4, unsigned char nArg5)
{
    unsigned char nLocal2 = (unsigned char)(nArg4 & 128);
    Object_143218900_4* pLocal3 = (Object_143218900_4*)pArg3->p08->p90;
    Object_143218900_3* pLocal4 = (Object_143218900_3*)pArg3->p08;
    void* pLocal5 = pLocal4->pA0;
    memset(pArg1, 0, 320);
    if (!(nArg4 & 2) && !nArg5)
    {
        unsigned char nLocal6 = 1;
        unsigned char nLocal7 = 0;
        int nLocal1;
        if (pArg2->n198 < 0 || pArg2->n19C < 0)
        {
            nLocal1 = sub_000000014320CC50((Object_14320CC50*)pArg2, nLocal2);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        else
        {
            if (pArg2->n198)
            {
                return pArg2->n198;
            }
            else
            {
                if (pArg2->n19C)
                {
                    return pArg2->n19C;
                }
            }
        }
        Object_143218900_5* pLocal8 = (Object_143218900_5*)pArg2->p190;
        if (!pLocal8)
        {
            return 153;
        }
        unsigned char nLocal9;
        unsigned char nLocal10;
        if (pLocal3->n78 == 40)
        {
            nLocal9 = (nArg4 >> 16 & 15) != 2 ? true : false;
            nLocal10 = nLocal9 && !(nArg4 & 0x30000) && !(nArg4 & 0x40000) ? true : false;
            pLocal8->n372 = nLocal9 && nArg4 & 0x40000 ? true : false;
        }
        else
        {
            nLocal9 = 0;
            nLocal10 = 0;
            pLocal8->n372 = 0;
        }
        if (pLocal3->n78 == 40)
        {
            nLocal6 = !nLocal9 && (nArg4 >> 16 & 15) != 2 ? true : false;
        }
        else
        {
            nLocal6 = (nArg4 >> 16 & 15) != 2 ? true : false;
        }
        nLocal1 = sub_000000014320D4F0((TT_ExecContextRec_*)pLocal8, (TT_FaceRec_*)pLocal4, (TT_SizeRec_*)pArg2);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (pLocal3->n78 == 40)
        {
            if (nLocal9 != pLocal8->n371)
            {
                do
                {
                } while (false);
                pLocal8->n371 = nLocal9;
                nLocal7 = 1;
            }
            if (nLocal10 != pLocal8->n376)
            {
                do
                {
                } while (false);
                pLocal8->n376 = nLocal10;
                nLocal7 = 1;
            }
        }
        if (nLocal6 != pLocal8->n370)
        {
            do
            {
            } while (false);
            pLocal8->n370 = nLocal6;
            nLocal7 = 1;
        }
        if (nLocal7)
        {
            unsigned int nLocal11 = 0;
            for (; nLocal11 < pArg2->n134; ++nLocal11)
            {
                ((int*)pArg2->p138)[nLocal11] = sub_00000001431FBA20((short)((unsigned short*)pLocal4->p398)[nLocal11], pArg2->n74);
            }
            nLocal1 = sub_000000014320CA30(pArg2, nLocal2);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        if (pLocal8->n1F4 & 1)
        {
            nArg4 |= 2;
        }
        if (pLocal8->n1F4 & 2)
        {
            *(Object_143218900_6*)(&pLocal8->n1C0) = g_0000000148176E40;
        }
        pLocal8->n315 = (unsigned char)(nArg4 & 128);
        pArg1->pE8 = pLocal8;
        pArg1->pF0 = pLocal8->p238;
    }
    if (!nArg5)
    {
        void* pLocal12 = pArg3->pF0->p00;
        sub_00000001431FD4C0(pLocal12);
        pArg1->p18 = pLocal12;
    }
    pArg1->n20 = nArg4;
    pArg1->p00 = pLocal4;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p28 = pLocal5;
    pArg1->p130 = 0;
    pArg1->p138 = 0;
    return 0;
}
