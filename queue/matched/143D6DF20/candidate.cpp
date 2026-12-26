// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1404AAC00;
struct Object_143C6D310;
struct Object_143C78BD0;
struct Object_143C81DF0_1;
struct sub_0000000143CA1600_Record;
struct Object_143D6DF20;
struct Object_143D6DF20_1;
struct Object_143D6DF20_2;
struct Object_143D6DF20_3;
struct Object_143D6DF20_4;
struct Object_143D6DF20_5;
struct Object_143D6DF20_6;
struct Object_143D6DF20_7;
struct Object_143D6DF20
{
    int n00;                            // 0x00
};
struct Object_143D6DF20_1
{
    Object_143D6DF20_3* p00;            // 0x00
};
struct Object_143D6DF20_2
{
    Object_143D6DF20_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};
struct Object_143D6DF20_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D6DF20_4
{
    void* _unk0x00[14];
};
struct Object_143D6DF20_5
{
    void* _unk0x00[2];
};
struct Object_143D6DF20_6
{
    char _unk0x00[0x510300];
    unsigned char n510300;   // offset 510300h
};
struct Object_143D6DF20_7
{
    long long _unk0x00[5];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_000000014862F67F[];   // 0x000000014862F67F
extern char g_000000014862F6FF[];   // 0x000000014862F6FF
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void sub_0000000143C6D310(Object_143C6D310*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
void* sub_0000000143C78BD0(Object_143C78BD0*, void*, void*);   // 0x0000000143C78BD0
void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D51830(void*, void*, void*, int, void*);   // 0x0000000143D51830
void sub_0000000143D59B40(void*, void*);   // 0x0000000143D59B40
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D63090(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143D63090
void sub_0000000143D6C6A0(void*);   // 0x0000000143D6C6A0
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001448C2D10(void*, void*, void*, void*, void*);   // 0x00000001448C2D10

struct Frame_143D6DF20_1
{
    unsigned char nLocal1;
    unsigned char nLocal31;
    int nLocal23;
    void* pLocal2;
    void* pLocal8;
    void* pLocal6;
    void* pLocal7;
    void* pLocal9;
    void* pLocal4;
    void* pLocal11;
    void* pLocal3;
    void* pLocal14;
    void* pLocal12;
    void* pLocal16;
    void* pLocal18;
    void* pLocal19;
    void* pLocal26;
    void* pLocal24;
    void* pLocal25;
    void* pLocal27;
    void* pLocal21;
    void* pLocal29;
    void* pLocal20;
    void* pLocal33;
    void* pLocal30;
    Object_143D6DF20_5 tLocal17;
    Object_143D6DF20_4 tLocal13;
    int nLocal32;
};

// 0x0000000143D6DF20
float sub_0000000143D6DF20(Object_143D6DF20_2* pArg1, Object_143D6DF20* pArg2)
{
    Frame_143D6DF20_1 tFrame1;
    tFrame1.nLocal1 = 1;
    if ((pArg2->n00 == 0x2710 || pArg2->n00 == 0x2711) && pArg1->p00->p00)
    {
        tFrame1.pLocal2 = sub_0000000143D5EA80(pArg1->p00->p00);
        if (sub_00000001448C1A30(tFrame1.pLocal2))
        {
            tFrame1.pLocal3 = &pArg1->p00->p00->nF0;
            char aLocal5[40];
            tFrame1.pLocal4 = InlineString16(aLocal5);
            tFrame1.pLocal6 = c_str(&pArg1->n68);
            tFrame1.pLocal7 = c_str(&pArg1->n08);
            tFrame1.pLocal8 = &pArg1->n38;
            char aLocal10[40];
            tFrame1.pLocal9 = c_str(sub_0000000143C78BD0((Object_143C78BD0*)tFrame1.pLocal8, aLocal10, gszEmptyAssertText));
            tFrame1.pLocal11 = Format(tFrame1.pLocal4, (void*)"Cache Miss %s[type=%s | identity=%s]", tFrame1.pLocal9, tFrame1.pLocal7, tFrame1.pLocal6);
            sub_0000000143C81DF0((Object_143C81DF0_1*)tFrame1.pLocal3, (void*)2, tFrame1.pLocal11);
            FreeBuffer(*(Buffer*)aLocal10);
            FreeBuffer(*(Buffer*)aLocal5);
            tFrame1.nLocal1 = 0;
            tFrame1.pLocal12 = &tFrame1.tLocal13;
            tFrame1.pLocal14 = (void*)sub_0000000143D51830;
            char aLocal15[40];
            sub_0000000143D59B40(aLocal15, sub_0000000143D63090(tFrame1.pLocal12, &tFrame1.pLocal14, &pArg1->p00, &pArg1->n68, &pArg1->n38, g_000000014862F67F, g_000000014862F6FF));
            tFrame1.pLocal16 = &tFrame1.tLocal17;
            tFrame1.pLocal18 = sub_00000001404AAC00((Object_1404AAC00*)tFrame1.pLocal16);
            tFrame1.pLocal19 = sub_0000000143D73AB0(tFrame1.pLocal2);
            sub_00000001448C2D10(tFrame1.pLocal2, tFrame1.pLocal19, &pArg1->n08, tFrame1.pLocal18, aLocal15);
            sub_0000000143D6C6A0(aLocal15);
        }
    }
    if (tFrame1.nLocal1 && pArg2->n00)
    {
        tFrame1.pLocal20 = &pArg1->p00->p00->nF0;
        char aLocal22[40];
        tFrame1.pLocal21 = InlineString16(aLocal22);
        tFrame1.nLocal23 = pArg2->n00;
        tFrame1.pLocal24 = c_str(&pArg1->n68);
        tFrame1.pLocal25 = c_str(&pArg1->n08);
        tFrame1.pLocal26 = &pArg1->n38;
        char aLocal28[40];
        tFrame1.pLocal27 = c_str(sub_0000000143C78BD0((Object_143C78BD0*)tFrame1.pLocal26, aLocal28, gszEmptyAssertText));
        tFrame1.pLocal29 = Format(tFrame1.pLocal21, (void*)"Failed Create %s[type=%s | identity=%s] due to %u", tFrame1.pLocal27, tFrame1.pLocal25, tFrame1.pLocal24, tFrame1.nLocal23);
        sub_0000000143C81DF0((Object_143C81DF0_1*)tFrame1.pLocal20, (void*)2, tFrame1.pLocal29);
        FreeBuffer(*(Buffer*)aLocal28);
        FreeBuffer(*(Buffer*)aLocal22);
        tFrame1.pLocal30 = &((Object_143D6DF20_6*)sub_0000000143CA1600())->n510300;
        if (pArg2->n00 == 0x2721)
        {
            tFrame1.nLocal31 = 1;
        }
        else
        {
            tFrame1.nLocal31 = 0;
        }
        tFrame1.nLocal32 = pArg1->n30;
        tFrame1.pLocal33 = &pArg1->n38;
        Object_143D6DF20_7 tLocal34;
        sub_0000000143C78BD0((Object_143C78BD0*)tFrame1.pLocal33, &tLocal34, gszEmptyAssertText);
        sub_0000000143C6D310((Object_143C6D310*)tFrame1.pLocal30, &tFrame1.nLocal32, 0, tFrame1.nLocal31);
        return sub_0000000140356AD0(&tFrame1.nLocal32);
    }
}
