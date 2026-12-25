// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_1403D38C0;
struct Object_1403DC300;
struct Object_143CFE480;
struct Object_143CFE580;
struct Object_143E2D030;
struct Object_144A28380;
struct Object_144A9EF90;
struct Object_144A8A350;
struct Object_144A8A350_1;
struct Object_144A8A350_2;
struct Object_144A8A350_3;
struct Object_144A8A350_4;
struct Object_144A8A350_5;
struct Object_144A8A350_6;
struct Object_144A8A350_7;
struct Object_144A8A350_8;
struct Object_144A8A350_9;
struct Object_144A8A350_10;
struct Object_144A8A350_11;
struct Object_144A8A350_12;
struct Object_144A8A350_13;
struct Object_144A8A350
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x7C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_144A8A350_1
{
    long long _unk0x00[5];
};
struct Object_144A8A350_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x19F];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x27];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x27];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x67];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_144A8A350_3
{
    long long _unk0x00[5];
};
struct Object_144A8A350_4
{
    long long _unk0x00[5];
};
struct Object_144A8A350_5
{
    long long _unk0x00[5];
};
struct Object_144A8A350_6
{
    long long _unk0x00[5];
};
struct Object_144A8A350_7
{
    long long _unk0x00[6];
};
struct Object_144A8A350_8
{
    void* _unk0x00[6];
};
struct Object_144A8A350_9
{
    void* _unk0x00[8];
};
struct Object_144A8A350_10
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_144A8A350_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144A8A350_12
{
    long long _unk0x00[5];
};
struct Object_144A8A350_13
{
    void* _unk0x00[4];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D38C0(Object_1403D38C0*, void*, void*, long long);   // 0x00000001403D38C0
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4D00(void*);   // 0x00000001403D4D00
void* sub_00000001403DC300(Object_1403DC300*);   // 0x00000001403DC300
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* Insert(void*, void*, void*);   // 0x0000000140644300
void* sub_0000000142B1D6A0(void*);   // 0x0000000142B1D6A0
bool sub_0000000143CFE480(Object_143CFE480*, int);   // 0x0000000143CFE480
bool sub_0000000143CFE580(Object_143CFE580*, int);   // 0x0000000143CFE580
bool sub_0000000143CFE990(void*, void*, int, unsigned char);   // 0x0000000143CFE990
bool sub_0000000143CFEC40(void*);   // 0x0000000143CFEC40
bool sub_0000000143CFECC0(void*);   // 0x0000000143CFECC0
void sub_0000000143CFED40(void*, void*, int, unsigned char);   // 0x0000000143CFED40
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A285C0(void*, void*, void*, void*, void*);   // 0x0000000144A285C0
void sub_0000000144A9EF90(void*, Object_144A9EF90*);   // 0x0000000144A9EF90
void* sub_0000000144A9F9A0(void*);   // 0x0000000144A9F9A0
void* sub_0000000144A9FB50(void*);   // 0x0000000144A9FB50
void* sub_0000000144B01E10(void*, void*);   // 0x0000000144B01E10
void* sub_0000000144B02380(void*);   // 0x0000000144B02380

// 0x0000000144A8A350
void sub_0000000144A8A350(Object_144A8A350_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144A8A350 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 0;
    tLocal1.n28 = 0;
    Object_144A8A350_1 tLocal2;
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_000000014037A820((void*)"Accept-Language: ", sub_0000000144B01E10(&tLocal2, &pArg1->n240)));
    FreeBuffer(*(Buffer*)(&tLocal2));
    Object_144A8A350_3 tLocal3;
    unsigned char nLocal4;
    String_143E5C680(&tLocal3, (void const*)"Accept: application/json;charset=utf-8", (unsigned long long)Allocator_143E5C680(&nLocal4));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    Object_144A8A350_4 tLocal5;
    unsigned char nLocal6;
    String_143E5C680(&tLocal5, (void const*)"Content-Type: application/json;charset=utf-8", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_144A8A350_5 tLocal7;
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_0000000140583090(&tLocal7, (void*)"Cookie: JSESSIONID=", &pArg1->n00));
    FreeBuffer(*(Buffer*)(&tLocal7));
    Object_144A8A350_6 tLocal8;
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), sub_000000014037A820((void*)"Device-Id: ", sub_0000000144B02380(&tLocal8)));
    FreeBuffer(*(Buffer*)(&tLocal8));
    Object_144A8A350_7 tLocal9;
    unsigned char nLocal10;
    String_143E5C680(&tLocal9, (void const*)"User-Agent: Mozilla/4.0", (unsigned long long)Allocator_143E5C680(&nLocal10));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal9));
    Object_144A8A350_8 tLocal11;
    sub_00000001403D3010(&tLocal11, 0, (void*)256);
    Object_144A8A350_9 tLocal12;
    sub_00000001403D38C0((Object_1403D38C0*)(&tLocal12), &tLocal11, 0, 32);
    sub_0000000143CFECC0(&tLocal12);
    sub_0000000143CFE990(&tLocal12, (void*)"version", 7, 0);
    sub_0000000143CFED40(&tLocal12, (void*)"1.0", 3, 0);
    sub_0000000143CFE990(&tLocal12, (void*)"program_id", 10, 0);
    int nLocal13 = (int)(long long)sub_0000000140363840(&pArg1->n1F0);
    void* pLocal14 = c_str(&pArg1->n1F0);
    sub_0000000143CFED40(&tLocal12, pLocal14, nLocal13, 0);
    sub_0000000143CFE990(&tLocal12, (void*)"platform_id", 11, 0);
    int nLocal15 = (int)(long long)sub_0000000140363840(&pArg1->n218);
    void* pLocal16 = c_str(&pArg1->n218);
    sub_0000000143CFED40(&tLocal12, pLocal16, nLocal15, 0);
    sub_0000000143CFE990(&tLocal12, (void*)"inputs", 6, 0);
    sub_0000000143CFEC40(&tLocal12);
    void* pLocal17 = pArg3;
    Object_144A8A350_10* pLocal18 = (Object_144A8A350_10*)sub_0000000144A9F9A0(pLocal17);
    void* pLocal19 = sub_0000000144A9FB50(pLocal17);
    for (; pLocal18 != pLocal19; pLocal18 = (Object_144A8A350_10*)(&pLocal18->n30))
    {
        Object_144A8A350_11* pLocal20 = (Object_144A8A350_11*)pLocal18;
        void* pLocal21 = pLocal20;
        void* pLocal22 = &pLocal20->n08;
        sub_0000000143CFECC0(&tLocal12);
        sub_0000000143CFE990(&tLocal12, (void*)"input_id", 8, 0);
        sub_0000000144A9EF90(&tLocal12, (Object_144A9EF90*)pLocal21);
        sub_0000000143CFE990(&tLocal12, (void*)"value", 5, 0);
        int nLocal23 = (int)(long long)sub_0000000140363840(pLocal22);
        void* pLocal24 = c_str(pLocal22);
        sub_0000000143CFED40(&tLocal12, pLocal24, nLocal23, 0);
        sub_0000000143CFE580((Object_143CFE580*)(&tLocal12), 0);
    }
    sub_0000000143CFE480((Object_143CFE480*)(&tLocal12), 0);
    sub_0000000143CFE580((Object_143CFE580*)(&tLocal12), 0);
    sub_00000001403D4D00(&tLocal12);
    unsigned char nLocal26;
    void* pLocal25 = Allocator_143E5C680(&nLocal26);
    void* pLocal27 = sub_0000000142B1D6A0(&tLocal11);
    void* pLocal28 = sub_00000001403DC300((Object_1403DC300*)(&tLocal11));
    Object_144A8A350_12 tLocal30;
    int nLocal29 = sub_0000000144A285C0(pArg2, sub_00000001403840C0(&tLocal30, pLocal28, pLocal27, pLocal25), &tLocal1, &pArg1->n50, pArg4);
    FreeBuffer(*(Buffer*)(&tLocal30));
    void* pLocal31 = &pArg1->n2A8;
    Object_144A8A350_13 tLocal32;
    Insert(pLocal31, &tLocal32, &nLocal29);
    sub_00000001403D4C60(&tLocal11);
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1));
}
