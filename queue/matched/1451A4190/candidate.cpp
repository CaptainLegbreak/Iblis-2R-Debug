// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145183D90;
struct Object_1451AC280_1;
struct Object_1451AC890;
struct Object_1451ACB10;
struct Stream_1413147B0;
struct Object_1451A4190;
struct Object_1451A4190_1;
struct Object_1451A4190_2;
struct Object_1451A4190_3;
struct Object_1451A4190_4;
struct Object_1451A4190_5;
struct Object_1451A4190_6;
struct Object_1451A4190_7;
struct Object_1451A4190_8;
struct Object_1451A4190_9;
struct Object_1451A4190_10;
struct Object_1451A4190_11;
struct Object_1451A4190_12;
struct Item_80
{
    char _unk0x00[0x50];
};
struct Object_1451A4190
{
    long long _unk0x00[5];
};
struct Object_1451A4190_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_1451A4190_2
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_1451A4190_3
{
    long long _unk0x00[3];
};
struct Object_1451A4190_4
{
    long long _unk0x00[3];
};
struct Object_1451A4190_5
{
    long long _unk0x00[2];
};
struct Object_1451A4190_6
{
    long long _unk0x00[2];
};
struct Object_1451A4190_7
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_1451A4190_8
{
    long long _unk0x00[4];
};
struct Object_1451A4190_9
{
    long long _unk0x00[5];
};
struct Object_1451A4190_10
{
    long long _unk0x00[2];
};
struct Object_1451A4190_11
{
    long long _unk0x00[2];
};
struct Object_1451A4190_12
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
extern char g_00000001493955C5[];   // 0x00000001493955C5
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
struct Compared_1403BD260;
bool operator==(Compared_1403BD260&, void*);   // 0x00000001403BD260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void sub_0000000140477330(void*);   // 0x0000000140477330
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000145183B90(void*, void*);   // 0x0000000145183B90
void SendHeaders(Object_145183D90*, int, void*);   // 0x0000000145183D90
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void* sub_0000000145190FB0(void*, void*, void*);   // 0x0000000145190FB0
void* sub_0000000145191E00(void*, void*, void*, void*, void*, void*);   // 0x0000000145191E00
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145195360(void*);   // 0x0000000145195360
void sub_00000001451A5C80(void*, void*, void*);   // 0x00000001451A5C80
void* sub_00000001451A5FD0(void*, void*, void*);   // 0x00000001451A5FD0
void* sub_00000001451A83E0(void*, void*, void*);   // 0x00000001451A83E0
void sub_00000001451A9ED0(void*);   // 0x00000001451A9ED0
bool sub_00000001451AA190(void*, void*);   // 0x00000001451AA190
void* sub_00000001451AA4B0(void*);   // 0x00000001451AA4B0
void* sub_00000001451AA510(void*);   // 0x00000001451AA510
void* sub_00000001451AA540(void*);   // 0x00000001451AA540
void sub_00000001451AC280(Object_1451AC280_1*, void*, void*, void*, unsigned char);   // 0x00000001451AC280
void* sub_00000001451AC890(Object_1451AC890*, void*, Buffer*, void*);   // 0x00000001451AC890
void* sub_00000001451ACAC0(void*);   // 0x00000001451ACAC0
void* sub_00000001451ACB10(Object_1451ACB10*, unsigned char);   // 0x00000001451ACB10
void* sub_00000001451ACB90(void*);   // 0x00000001451ACB90
void* sub_00000001451AECE0(void*, void*);   // 0x00000001451AECE0
void sub_00000001451AF820(void*, void*, void*);   // 0x00000001451AF820
void sub_00000001451B03B0(void*, void*, void*);   // 0x00000001451B03B0

// 0x00000001451A4190
void sub_00000001451A4190(Object_1451A4190_2* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001451AA4B0(pArg2);
    unsigned char nLocal3;
    char aLocal2[40];
    String_143E5C680(aLocal2, (void const*)"false", (unsigned long long)Allocator_143E5C680(&nLocal3));
    Object_1451A4190 tLocal5;
    void* pLocal4 = &tLocal5;
    unsigned char nLocal7;
    void* pLocal6 = String_143E5C680(pLocal4, (void const*)"internal", (unsigned long long)Allocator_143E5C680(&nLocal7));
    char aLocal9[40];
    unsigned char nLocal8 = (unsigned char)(*(Compared_1403BD260*)sub_00000001451AC890((Object_1451AC890*)pLocal1, aLocal9, (Buffer*)pLocal6, aLocal2) == (void*)"true");
    FreeBuffer(*(Buffer*)aLocal9);
    FreeBuffer(*(Buffer*)aLocal2);
    void* pLocal10 = &((Object_1451A4190_1*)sub_00000001451AA4B0(pArg2))->nF0;
    char aLocal11[40];
    D2Value1414FAA90Strc(aLocal11, sub_00000001403B6430(pLocal10, 0));
    void* pLocal12 = pArg1->p1E8;
    void* pLocal13 = sub_00000001451ACB10((Object_1451ACB10*)pLocal12, nLocal8);
    Object_1451A4190_3 tLocal14;
    sub_00000001451AF820(pLocal13, &tLocal14, aLocal11);
    void* pLocal15 = pArg1->p1E8;
    void* pLocal16 = sub_00000001451ACB10((Object_1451ACB10*)pLocal15, nLocal8);
    Object_1451A4190_4 tLocal17;
    if (sub_00000001451AA190(&tLocal14, sub_00000001451AECE0(pLocal16, &tLocal17)))
    {
        void* pLocal18 = sub_0000000145195360(pArg3);
        char aLocal20[40];
        void* pLocal19 = sub_0000000140583090(aLocal20, (void*)"Error: Unknown query ", aLocal11);
        sub_0000000145183F50((Stream_1413147B0*)pLocal18, pLocal19, 500);
        FreeBuffer(*(Buffer*)aLocal20);
        FreeBuffer(*(Buffer*)aLocal11);
        sub_0000000145193430(pArg3);
        return;
    }
    void* pLocal21 = sub_0000000145195360(pArg3);
    unsigned char nLocal23;
    void* pLocal22 = sub_0000000140474AA0(&nLocal23);
    char aLocal24[96];
    sub_00000001451A5C80(aLocal24, (void*)"Content-Type", (void*)"text/html");
    Object_1451A4190_6 tLocal25;
    Object_1451A4190_7 tLocal26;
    *(Object_1451A4190_5*)(&tLocal26) = *(Object_1451A4190_5*)sub_0000000145190FB0(&tLocal25, aLocal24, (void*)((Item_80*)aLocal24 + 1));
    *(Object_1451A4190_5*)(&tLocal26.n18) = *(Object_1451A4190_5*)(&tLocal26);
    unsigned char nLocal29;
    Object_1451A4190_8 tLocal28;
    unsigned char nLocal30;
    void* pLocal27 = sub_0000000145191E00(&tLocal28, &tLocal26.n18, (void*)8, &nLocal29, &nLocal30, pLocal22);
    SendHeaders((Object_145183D90*)pLocal21, 200, pLocal27);
    ((Map_1412953E0*)(&tLocal28))->Map_1412953E0::~Map_1412953E0();
    VectorDestructorIterator((long long)aLocal24, 80, 1, (void(*)(void*))sub_0000000140477330);
    void* pLocal31 = sub_00000001451ACB90(sub_0000000145195360(pArg3));
    void* pLocal32 = c_str(aLocal11);
    void* pLocal33 = c_str(aLocal11);
    void* pLocal34 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    char aLocal35[48];
    sub_0000000145183B90(pLocal31, sub_000000014376CC50(aLocal35, (void*)"\n        <html>\n        <head>\n          <title>%s - Diag Query %s</title>\n        </head>\n        <body>\n        <h1>Query %s</h1></br>\n        ", pLocal34, pLocal33, pLocal32));
    FreeBuffer(*(Buffer*)aLocal35);
    void* pLocal36 = sub_00000001451AA4B0(pArg2);
    char aLocal37[40];
    unsigned char nLocal38;
    String_143E5C680(aLocal37, g_00000001493955C5, (unsigned long long)Allocator_143E5C680(&nLocal38));
    Object_1451A4190_9 tLocal40;
    void* pLocal39 = &tLocal40;
    unsigned char nLocal42;
    void* pLocal41 = String_143E5C680(pLocal39, (void const*)"args", (unsigned long long)Allocator_143E5C680(&nLocal42));
    char aLocal43[40];
    sub_00000001451AC890((Object_1451AC890*)pLocal36, aLocal43, (Buffer*)pLocal41, aLocal37);
    FreeBuffer(*(Buffer*)aLocal37);
    sub_00000001451B03B0(aLocal43, (void*)"%20", (void*)" ");
    void* pLocal44 = pArg1->p1E8;
    Object_1451A4190_10 tLocal46;
    void* pLocal45 = &tLocal46;
    Object_1451A4190_11 tLocal48;
    void* pLocal47 = sub_00000001451A5FD0(pLocal45, sub_00000001451A83E0(&tLocal48, pLocal31, pArg3), 0);
    void* pLocal49 = sub_00000001451AA540(&((Object_1451A4190_12*)sub_00000001451AA510(&tLocal14))->n28);
    sub_00000001451AC280((Object_1451AC280_1*)pLocal44, pLocal49, aLocal43, pLocal47, nLocal8);
    sub_00000001451A9ED0(&tLocal48);
    FreeBuffer(*(Buffer*)aLocal43);
    FreeBuffer(*(Buffer*)aLocal11);
    sub_0000000145193430(pArg3);
}
