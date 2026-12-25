// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403A72B0;
struct Object_1404AAC00;
struct Object_143C702A0;
struct Object_143C71330;
struct Object_143C71330_1;
struct Object_143C71330_2;
struct Object_143C71330_3;
struct Object_143C71330_4;
struct Object_143C71330_5;
struct Object_143C71330_6;
struct Object_143C71330_7;
struct Object_143C71330_8;
struct Object_143C71330_9;
struct Object_143C71330_10;
struct Object_143C71330_11;
struct Object_143C71330_12;
struct Object_143C71330
{
    int n00;                            // 0x00
    char _unk0x04[0x34];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x2F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                  // 0xE0
};
struct Object_143C71330_1
{
    long long _unk0x00[5];
};
struct Object_143C71330_2
{
    long long _unk0x00[2];
};
struct Object_143C71330_3
{
    long long _unk0x00[2];
};
struct Object_143C71330_4
{
    void* p00;                          // 0x00
};
struct Object_143C71330_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143C71330_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143C71330_7
{
    long long _unk0x00[5];
};
struct Object_143C71330_8
{
    long long _unk0x00[2];
};
struct Object_143C71330_9
{
    long long _unk0x00[2];
};
struct Object_143C71330_10
{
    unsigned char n00;                  // 0x00
};
struct Object_143C71330_11
{
    long long _unk0x00[5];
};
struct Object_143C71330_12
{
    long long _unk0x00[5];
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
int sub_0000000143C702A0(Object_143C702A0*, void*, void*, Object_1403A72B0*, void*, void*, void*, unsigned char);   // 0x0000000143C702A0
void sub_0000000143C74430(void*, void*);   // 0x0000000143C74430
bool sub_0000000143D07F50(void*);   // 0x0000000143D07F50
bool sub_0000000143D07FB0(int const*);   // 0x0000000143D07FB0

// 0x0000000143C71330
int sub_0000000143C71330(void* pArg1, Object_143C71330* pArg2)
{
    int nLocal1 = 1;
    if (sub_0000000143D07F50(pArg2))
    {
        if (sub_00000001406011D0(&pArg2->n38))
        {
            Object_143C71330_1 tLocal2;
            InlineString16(&tLocal2);
            Object_143C71330_2 tLocal3;
            sub_00000001404AAC00((Object_1404AAC00*)(&tLocal3));
            Object_143C71330_3 tLocal4;
            sub_00000001404AAC00((Object_1404AAC00*)(&tLocal4));
            int nLocal5 = sub_0000000143C702A0((Object_143C702A0*)pArg1, ((Object_143C71330_4*)sub_0000000140601460(&pArg2->n38))->p00, &((Object_143C71330_5*)(&pArg2->nE0))->n00, (Object_1403A72B0*)(&((Object_143C71330_6*)(&pArg2->n48))->n00), &tLocal2, &tLocal4, &tLocal3, 0);
            Object_143C71330_7 tLocal6;
            InlineString16(&tLocal6);
            Object_143C71330_8 tLocal7;
            sub_00000001404AAC00((Object_1404AAC00*)(&tLocal7));
            Object_143C71330_9 tLocal8;
            sub_00000001404AAC00((Object_1404AAC00*)(&tLocal8));
            int nLocal9 = 0;
            if (sub_0000000143D07FB0((int const*)pArg2))
            {
                if (sub_00000001404B6780(&pArg2->n78))
                {
                    nLocal9 = sub_0000000143C702A0((Object_143C702A0*)pArg1, ((Object_143C71330_4*)sub_0000000140601460(&pArg2->n78))->p00, &((Object_143C71330_5*)(&pArg2->nE0))->n00, (Object_1403A72B0*)(&((Object_143C71330_10*)(&pArg2->n88))->n00), &tLocal6, &tLocal8, &tLocal7, 0);
                }
                else
                {
                    nLocal9 = 2;
                    nLocal1 = 2;
                }
            }
            if (!nLocal5 && !nLocal9)
            {
                if (pArg2->n00 == 13)
                {
                    Object_143C71330_11 tLocal10;
                    D2Value1414FAA90Strc(&tLocal10, &pArg2->nB8);
                    void* pLocal11 = &pArg2->nB8;
                    void* pLocal12 = sub_000000014033DC20(&tLocal2);
                    void* pLocal13 = sub_000000014033DC20(&tLocal10);
                    sub_00000001404109E0(pLocal11, pLocal13, pLocal12);
                    pArg2->n00 = 12;
                    FreeBuffer(*(Buffer*)(&tLocal10));
                }
                else
                {
                    if (pArg2->n00 == 14)
                    {
                        Object_143C71330_12 tLocal14;
                        D2Value1414FAA90Strc(&tLocal14, &pArg2->nB8);
                        void* pLocal15 = &pArg2->nB8;
                        void* pLocal16 = sub_000000014033DC20(&tLocal6);
                        void* pLocal17 = sub_000000014033DC20(&tLocal2);
                        void* pLocal18 = sub_000000014033DC20(&tLocal14);
                        sub_00000001404109E0(pLocal15, pLocal18, pLocal17, pLocal16);
                        pArg2->n00 = 12;
                        FreeBuffer(*(Buffer*)(&tLocal14));
                    }
                    else
                    {
                        sub_0000000143C74430(&pArg2->n48, sub_00000001403352C0(&tLocal2));
                    }
                }
                nLocal1 = 0;
            }
            sub_00000001404B6510(&tLocal8);
            sub_00000001404B6510(&tLocal7);
            FreeBuffer(*(Buffer*)(&tLocal6));
            sub_00000001404B6510(&tLocal4);
            sub_00000001404B6510(&tLocal3);
            FreeBuffer(*(Buffer*)(&tLocal2));
        }
        else
        {
            if (sub_0000000140336690())
            {
                nLocal1 = 2;
            }
            else
            {
                nLocal1 = 0;
            }
        }
    }
    else
    {
        nLocal1 = 0;
    }
    return nLocal1;
}
