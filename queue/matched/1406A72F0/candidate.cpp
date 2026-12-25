// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1406ADE40;
struct Object_1406ADE40_1;
struct Object_1406AE0B0;
struct Object_1406AF470_2;
struct Object_1406AFB10_3;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct UNIT;
struct Object_1406A72F0;
struct Object_1406A72F0_1;
struct Object_1406A72F0_2;
struct Object_1406A72F0_3;
struct Object_1406A72F0_4;
struct Object_1406A72F0_5;
struct Object_1406A72F0_4;
struct Object_1406A72F0_4;
struct Object_1406A72F0_8;
struct Object_1406A72F0_4;
struct Object_1406A72F0_10;
struct Object_1406A72F0_11;
struct Object_1406A72F0_12;
struct Object_1406A72F0_13;
struct Object_1406A72F0_14;
struct Object_1406A72F0_15;
struct Object_1406A72F0_16;
struct Object_1406A72F0_17;
struct Object_1406A72F0_18;
struct Object_1406A72F0_19;
struct Object_1406A72F0_20;
struct Object_1406A72F0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
#pragma pack(push, 1)
struct Object_1406A72F0_1
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned char n03;                  // 0x03
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406A72F0_2
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};
#pragma pack(pop)
struct Object_1406A72F0_3
{
    void* _unk0x00[3];
};
struct Object_1406A72F0_4
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_5
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_8
{
    char _unk0x00[0x19];
};
struct Object_1406A72F0_10
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_11
{
    void* _unk0x00[5];
};
struct Object_1406A72F0_12
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_13
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_14
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1406A72F0_15
{
    Object_1406A72F0_18* p00;           // 0x00
};
struct Object_1406A72F0_16
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};
struct Object_1406A72F0_17
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_1406A72F0_18
{
    Object_1406A72F0_17* p00;           // 0x00
};
struct Object_1406A72F0_19
{
    char _unk0x00[0x9];
};
struct Object_1406A72F0_20
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x1];
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001406A6E10(unsigned char, int, int);   // 0x00000001406A6E10
bool sub_00000001406A6EC0(int);   // 0x00000001406A6EC0
unsigned char sub_00000001406A6FB0(unsigned char);   // 0x00000001406A6FB0
void* sub_00000001406ADE40(Object_1406ADE40_1*, Object_1406ADE40*, Object_1406ADE40*, Object_1406ADE40_1*);   // 0x00000001406ADE40
void* sub_00000001406AE0B0(Object_1406AE0B0*, void**, unsigned char*);   // 0x00000001406AE0B0
void* sub_00000001406AE2B0(void*, void*, void*);   // 0x00000001406AE2B0
void sub_00000001406AE2F0(void*, void*, void*);   // 0x00000001406AE2F0
void sub_00000001406AE7D0(void*);   // 0x00000001406AE7D0
void sub_00000001406AECC0(void*);   // 0x00000001406AECC0
void* sub_00000001406AF470(Object_1406AF470_2*, int);   // 0x00000001406AF470
int sub_00000001406AFB10(Object_1406AFB10_3*, int);   // 0x00000001406AFB10
void* sub_00000001406B1E90(void*);   // 0x00000001406B1E90
void* sub_00000001406B2470(void*);   // 0x00000001406B2470
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(void*, int, void*, void*, int);   // 0x00000001419F3BD0

// 0x00000001406A72F0
bool sub_00000001406A72F0(Object_1406A72F0_2* pArg1, Object_1406A72F0_1* pArg2)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1406A72F0*)GetGlobalInitParams())->n9CF;
    pArg2->n00 = pArg1->n00;
    void* pLocal2 = &pArg1->n0E;
    unsigned char nLocal3 = pArg1->n0C;
    Object_1406A72F0_3 tLocal4;
    sub_00000001406AE7D0(&tLocal4);
    void* pLocal5 = 0;
    Object_1406A72F0_5 tLocal6;
    Object_1406A72F0_4 tLocal7;
    tLocal7 = *(Object_1406A72F0_4*)sub_00000001406AE2B0(&tLocal6, &tLocal4, &pLocal5);
    Object_1406A72F0_4 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = &((Object_1406A72F0_8*)pLocal2)[(unsigned int)nLocal3];
    void* pLocal10 = pLocal2;
    Object_1406A72F0_4 tLocal11;
    tLocal11 = tLocal8;
    Object_1406A72F0_10 tLocal12;
    sub_00000001406ADE40((Object_1406ADE40_1*)(&tLocal12), (Object_1406ADE40*)pLocal10, (Object_1406ADE40*)pLocal9, (Object_1406ADE40_1*)(&tLocal11));
    Object_1406A72F0_11 tLocal13;
    sub_00000001419F3AF0((Object_1419F3AF0*)(&tLocal13), &pArg2->n03, 509);
    BitBufferPushInt(&tLocal13, pArg1->n01, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 406);
    BitBufferPushInt(&tLocal13, pArg1->n05, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 407);
    BitBufferPushInt(&tLocal13, pArg1->n09, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 408);
    BitBufferPushInt(&tLocal13, pArg1->n0A, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 409);
    BitBufferPushInt(&tLocal13, pArg1->n0B, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 410);
    BitBufferPushInt(&tLocal13, pArg1->n0C - *(unsigned char*)((char*)&pLocal5 + 0), (void*)6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 411);
    BitBufferPushInt(&tLocal13, pArg1->n0D, (void*)6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 412);
    Object_1406A72F0_12 tLocal14;
    sub_00000001406AE0B0((Object_1406AE0B0*)(&tLocal14), &pLocal2, &nLocal3);
    Object_1406A72F0_13 tLocal15;
    sub_00000001406AE2F0(&tLocal15, &pLocal2, &nLocal3);
    void* pLocal16 = &tLocal4;
    Object_1406A72F0_14* pLocal17 = (Object_1406A72F0_14*)sub_00000001406B1E90(pLocal16);
    void* pLocal18 = sub_00000001406B2470(pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_1406A72F0_14*)(&pLocal17->n08))
    {
        Object_1406A72F0_15 tLocal19;
        tLocal19.p00 = (Object_1406A72F0_18*)pLocal17;
        if (&((Object_1406A72F0_16*)sub_00000001419F3B90((Object_1419F3B90*)(&tLocal13)))->n06 >= (void*)509)
        {
            unsigned char nLocal20 = 0;
            sub_00000001406AECC0(&tLocal4);
            return *(bool*)&nLocal20;
        }
        BitBufferPushInt(&tLocal13, tLocal19.p00->p00->n00, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 429);
        int nLocal21 = tLocal19.p00->p00->n08;
        int nLocal22 = sub_0000000140A41D30((UNIT*)sub_000000014039C750(tLocal19.p00->p00->n00, 4));
        BitBufferPushInt(&tLocal13, sub_00000001406A6E10(nLocal1, nLocal22, nLocal21), (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 430);
        BitBufferPushInt(&tLocal13, sub_00000001406A6EC0(tLocal19.p00->p00->n04), (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 431);
        BitBufferPushInt(&tLocal13, tLocal19.p00->p00->n0C, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 432);
        BitBufferPushInt(&tLocal13, tLocal19.p00->p00->n0E, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 433);
        if (tLocal19.p00->p00->n04 & 0x800)
        {
            if (&((Object_1406A72F0_16*)sub_00000001419F3B90((Object_1419F3B90*)(&tLocal13)))->n01 >= (void*)509)
            {
                unsigned char nLocal23 = 0;
                sub_00000001406AECC0(&tLocal4);
                return *(bool*)&nLocal23;
            }
            unsigned char nLocal24 = (unsigned char)(long long)sub_00000001406AF470((Object_1406AF470_2*)(&tLocal14), tLocal19.p00->p00->n00);
            BitBufferPushInt(&tLocal13, nLocal24, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 442);
            if (nLocal24)
            {
                if (&((Object_1406A72F0_16*)sub_00000001419F3B90((Object_1419F3B90*)(&tLocal13)))->n04 >= (void*)509)
                {
                    unsigned char nLocal25 = 0;
                    sub_00000001406AECC0(&tLocal4);
                    return *(bool*)&nLocal25;
                }
                BitBufferPushInt(&tLocal13, sub_00000001406AFB10((Object_1406AFB10_3*)(&tLocal15), tLocal19.p00->p00->n00), (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 450);
            }
        }
    }
    void* pLocal26 = &((Object_1406A72F0_8*)pLocal2)[(unsigned int)pArg1->n0C];
    unsigned char nLocal27 = pArg1->n0D;
    unsigned char nLocal28 = 0;
    for (; nLocal28 < nLocal27; ++nLocal28)
    {
        if (&((Object_1406A72F0_16*)sub_00000001419F3B90((Object_1419F3B90*)(&tLocal13)))->n06 >= (void*)509)
        {
            unsigned char nLocal29 = 0;
            sub_00000001406AECC0(&tLocal4);
            return *(bool*)&nLocal29;
        }
        Object_1406A72F0_20* pLocal30 = (Object_1406A72F0_20*)(&((Object_1406A72F0_19*)pLocal26)[(unsigned int)nLocal28]);
        BitBufferPushInt(&tLocal13, pLocal30->n00, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 465);
        unsigned char nLocal31 = sub_00000001406A6FB0(pLocal30->n04);
        BitBufferPushInt(&tLocal13, nLocal31, (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 468);
        switch (nLocal31)
        {
        case 0:
            BitBufferPushInt(&tLocal13, pLocal30->n07, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 472);
            BitBufferPushInt(&tLocal13, pLocal30->n08, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 473);
            break;
        case 1:
            BitBufferPushInt(&tLocal13, pLocal30->n07, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 476);
            break;
        case 2:
            BitBufferPushInt(&tLocal13, pLocal30->n05, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 479);
        }
    }
    pArg2->n01 = (unsigned short)(long long)sub_00000001419F3B90((Object_1419F3B90*)(&tLocal13));
    unsigned char nLocal32 = 1;
    sub_00000001406AECC0(&tLocal4);
    return *(bool*)&nLocal32;
}
