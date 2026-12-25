// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1404AAC00;
struct Object_143C81DF0_1;
struct Object_143D54790;
struct Object_143D66410;
struct sub_0000000143CA1600_Record;
struct Object_143D51360;
struct Object_143D51360_1;
struct Object_143D51360_2;
struct Object_143D51360_3;
struct Object_143D51360_4;
struct Object_143D51360_5;
struct Object_143D51360_6;
struct Object_143D51360_7;
struct Object_143D51360
{
    Object_143D51360_2* p00;            // 0x00
};
struct Object_143D51360_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
};
struct Object_143D51360_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D51360_3
{
    void* _unk0x00[18];
};
struct Object_143D51360_4
{
    void* _unk0x00[14];
};
struct Object_143D51360_5
{
    void* _unk0x00[2];
};
struct Object_143D51360_6
{
    char _unk0x00[0x510300];
    unsigned char n510300;              // at 0x510300
};
struct Object_143D51360_7
{
    long long _unk0x00[5];
};

struct Callback_141086010
{
    ~Callback_141086010();   // 0x0000000143D6C4C0
    void* _unk0x00[1];
};
struct Message_0000000140B9D430
{
    ~Message_0000000140B9D430();   // 0x0000000144B95D40
    void* _unk0x00[1];
};
extern char g_000000014862F5B3[];   // 0x000000014862F5B3
extern char g_000000014862F5B4[];   // 0x000000014862F5B4
extern char g_000000014862F5B5[];   // 0x000000014862F5B5
extern char g_000000014862F5B6[];   // 0x000000014862F5B6
extern char g_000000014862F67F[];   // 0x000000014862F67F
extern char g_000000014862F6FF[];   // 0x000000014862F6FF
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void sub_0000000143C6D310(void*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143C78BD0(void*, void*, void*);   // 0x0000000143C78BD0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D51830(void*, void*, void*, int, void*);   // 0x0000000143D51830
bool sub_0000000143D54790(Object_143D54790*, void*, void*);   // 0x0000000143D54790
void sub_0000000143D59030(void*, void*);   // 0x0000000143D59030
void sub_0000000143D59C60(void*, void*);   // 0x0000000143D59C60
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D63190(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143D63190
void* sub_0000000143D66410(Object_143D66410*, void*, void*, int*, void*, void*);   // 0x0000000143D66410
void sub_0000000143D6C6A0(void*);   // 0x0000000143D6C6A0
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void sub_00000001448C1E00(void*, void*, void*, void*);   // 0x00000001448C1E00
void sub_00000001448C2D10(void*, void*, void*, void*, void*);   // 0x00000001448C2D10
void* sub_0000000144B95CF0(void*);   // 0x0000000144B95CF0

// 0x0000000143D51360
float sub_0000000143D51360(Object_143D51360* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    unsigned char nLocal1 = 1;
    Object_143D51360_1 tLocal3;
    if (pArg1->p00)
    {
        void* pLocal2 = sub_0000000143D5EA80(pArg1->p00);
        if (sub_00000001448C1A30(pLocal2))
        {
            nLocal1 = 0;
            sub_0000000144B95CF0(&tLocal3);
            tLocal3.n28 = nArg4;
            sub_0000000143C78BD0(pArg5, &tLocal3.n30, g_000000014862F5B3);
            unsigned char nLocal4 = (unsigned char)sub_0000000143D54790((Object_143D54790*)pArg1, &tLocal3.n28, &tLocal3);
            sub_0000000140356AD0(&tLocal3.n28);
            if (nLocal4)
            {
                void* pLocal5 = &pArg1->p00->nF0;
                char aLocal7[40];
                void* pLocal6 = InlineString16(aLocal7);
                void* pLocal8 = c_str(pArg3);
                void* pLocal9 = c_str(pArg2);
                char aLocal11[40];
                void* pLocal10 = c_str(sub_0000000143C78BD0(pArg5, aLocal11, g_000000014862F5B4));
                void* pLocal12 = sub_00000001404109E0(pLocal6, (void*)"Cached Create %s[type=%s | identity=%s]", pLocal10, pLocal9, pLocal8);
                sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal5, (void*)2, pLocal12);
                FreeBuffer(*(Buffer*)aLocal11);
                FreeBuffer(*(Buffer*)aLocal7);
                Object_143D51360_3 tLocal14;
                void* pLocal13 = &tLocal14;
                char aLocal15[40];
                sub_0000000143D59030(aLocal15, sub_0000000143D66410((Object_143D66410*)pLocal13, pArg1, pArg2, &nArg4, pArg5, pArg3));
                sub_00000001448C1E00(pLocal2, sub_0000000143D73AB0(pLocal2), &tLocal3, aLocal15);
                ((Callback_141086010*)aLocal15)->Callback_141086010::~Callback_141086010();
            }
            else
            {
                void* pLocal16 = &pArg1->p00->nF0;
                char aLocal18[40];
                void* pLocal17 = InlineString16(aLocal18);
                void* pLocal19 = c_str(pArg3);
                void* pLocal20 = c_str(pArg2);
                char aLocal22[40];
                void* pLocal21 = c_str(sub_0000000143C78BD0(pArg5, aLocal22, g_000000014862F5B5));
                void* pLocal23 = sub_00000001404109E0(pLocal17, (void*)"Uncached Create %s[type=%s | identity=%s]", pLocal21, pLocal20, pLocal19);
                sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal16, (void*)2, pLocal23);
                FreeBuffer(*(Buffer*)aLocal22);
                FreeBuffer(*(Buffer*)aLocal18);
                Object_143D51360_4 tLocal25;
                void* pLocal24 = &tLocal25;
                void* pLocal26 = pArg1;
                void* pLocal27 = (void*)sub_0000000143D51830;
                char aLocal28[40];
                sub_0000000143D59C60(aLocal28, sub_0000000143D63190(pLocal24, &pLocal27, &pLocal26, pArg3, pArg5, g_000000014862F67F, g_000000014862F6FF));
                Object_143D51360_5 tLocal30;
                void* pLocal29 = &tLocal30;
                void* pLocal31 = sub_00000001404AAC00((Object_1404AAC00*)pLocal29);
                void* pLocal32 = sub_0000000143D73AB0(pLocal2);
                sub_00000001448C2D10(pLocal2, pLocal32, pArg2, pLocal31, aLocal28);
                sub_0000000143D6C6A0(aLocal28);
            }
            ((Message_0000000140B9D430*)(&tLocal3))->Message_0000000140B9D430::~Message_0000000140B9D430();
        }
    }
    if (nLocal1)
    {
        void* pLocal33 = &((Object_143D51360_6*)sub_0000000143CA1600())->n510300;
        tLocal3.n58 = nArg4;
        Object_143D51360_7 tLocal34;
        sub_0000000143C78BD0(pArg5, &tLocal34, g_000000014862F5B6);
        sub_0000000143C6D310(pLocal33, &tLocal3.n58, 0, 0);
        return sub_0000000140356AD0(&tLocal3.n58);
    }
}
