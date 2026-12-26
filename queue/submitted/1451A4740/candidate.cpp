// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145183D90;
struct Object_145184020;
struct Object_1451A82D0;
struct Object_1451AC890;
struct Object_1451AC9D0;
struct Stream_1413147B0;
struct Object_1451A4740;
struct Object_1451A4740_1;
struct Object_1451A4740_2;
struct Object_1451A4740_3;
struct Object_1451A4740_4;
struct Object_1451A4740_5;
struct Object_1451A4740_6;
struct Object_1451A4740_7;
struct Object_1451A4740_8;
struct Object_1451A4740_9;
struct Object_1451A4740_10;
struct Object_1451A4740_11;
struct Object_1451A4740_12;
struct Object_1451A4740_13;
struct Object_1451A4740_14;
struct Object_1451A4740_15;
struct Object_1451A4740_16;
struct Object_1451A4740_17;
struct Object_1451A4740_18;
struct Object_1451A4740_19;
struct Item_80
{
    char _unk0x00[0x50];
};
struct Object_1451A4740
{
    long long _unk0x00[5];
};
struct Object_1451A4740_1
{
    void* _unk0x00[5];
};
struct Object_1451A4740_2
{
    long long _unk0x00[5];
};
struct Object_1451A4740_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_1451A4740_4
{
    long long _unk0x00[5];
};
struct Object_1451A4740_5
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_1451A4740_6
{
    void* _unk0x00[5];
};
struct Object_1451A4740_7
{
    long long _unk0x00[5];
};
struct Object_1451A4740_8
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_1451A4740_9
{
    long long _unk0x00[5];
};
struct Object_1451A4740_10
{
    void* _unk0x00[5];
};
struct Object_1451A4740_11
{
    long long _unk0x00[5];
};
struct Object_1451A4740_12
{
    long long _unk0x00[5];
};
struct Object_1451A4740_13
{
    long long _unk0x00[5];
};
struct Object_1451A4740_14
{
    long long _unk0x00[10];
};
struct Object_1451A4740_15
{
    long long _unk0x00[2];
};
struct Object_1451A4740_16
{
    void* _unk0x00[2];
};
struct Object_1451A4740_17
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_1451A4740_18
{
    void* _unk0x00[4];
};
struct Object_1451A4740_19
{
    long long _unk0x00[5];
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
extern char g_00000001493955C6[];   // 0x00000001493955C6
extern char g_00000001493955C7[];   // 0x00000001493955C7
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Name_143507760(void*, void*);   // 0x0000000140335390
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
struct Compared_1403BD260;
bool operator==(Compared_1403BD260&, void*);   // 0x00000001403BD260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void sub_0000000140477330(void*);   // 0x0000000140477330
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void* sub_000000014515C800(void*);   // 0x000000014515C800
void SendHeaders(Object_145183D90*, int, void*);   // 0x0000000145183D90
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void sub_0000000145184020(Object_145184020*, void*);   // 0x0000000145184020
void* sub_0000000145190FB0(void*, void*, void*);   // 0x0000000145190FB0
void* sub_0000000145191E00(void*, void*, void*, void*, void*, void*);   // 0x0000000145191E00
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145195360(void*);   // 0x0000000145195360
void sub_00000001451A5BE0(void*, void*, void*);   // 0x00000001451A5BE0
void* sub_00000001451A81C0(void*);   // 0x00000001451A81C0
void* sub_00000001451A82B0(void*);   // 0x00000001451A82B0
void* sub_00000001451A82D0(Object_1451A82D0*, Object_1451A82D0*, void*);   // 0x00000001451A82D0
void* sub_00000001451A8940(void*, void*);   // 0x00000001451A8940
void* sub_00000001451AA4B0(void*);   // 0x00000001451AA4B0
void* sub_00000001451AC890(Object_1451AC890*, void*, Buffer*, void*);   // 0x00000001451AC890
void* sub_00000001451AC9D0(Object_1451AC9D0*, unsigned char);   // 0x00000001451AC9D0
// iblis: differs the result is used here

// 0x00000001451A4740
void sub_00000001451A4740(Object_1451A4740_5* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001451AA4B0(pArg2);
    unsigned char nLocal3;
    Object_1451A4740 tLocal2;
    String_143E5C680(&tLocal2, (void const*)"false", (unsigned long long)Allocator_143E5C680(&nLocal3));
    Object_1451A4740_1 tLocal5;
    void* pLocal4 = &tLocal5;
    unsigned char nLocal7;
    void* pLocal6 = String_143E5C680(pLocal4, (void const*)"internal", (unsigned long long)Allocator_143E5C680(&nLocal7));
    Object_1451A4740_2 tLocal9;
    unsigned char nLocal8 = (unsigned char)(*(Compared_1403BD260*)sub_00000001451AC890((Object_1451AC890*)pLocal1, &tLocal9, (Buffer*)pLocal6, &tLocal2) == (void*)"true");
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal2));
    void* pLocal10 = &((Object_1451A4740_3*)sub_00000001451AA4B0(pArg2))->nF0;
    Object_1451A4740_4 tLocal11;
    D2Value1414FAA90Strc(&tLocal11, sub_00000001403B6430(pLocal10, 0));
    void* pLocal12 = pArg1->p1E8;
    void* pLocal13 = sub_00000001451AC9D0((Object_1451AC9D0*)pLocal12, nLocal8);
    Object_1451A4740_6 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = sub_00000001451A8940(pLocal14, &tLocal11);
    void* pLocal17 = sub_00000001451A82B0(pLocal13);
    void* pLocal18 = sub_00000001451A81C0(pLocal13);
    void* pLocal19 = sub_00000001451A82D0((Object_1451A82D0*)pLocal18, (Object_1451A82D0*)pLocal17, pLocal16);
    if (pLocal19 == sub_000000014515C800(pLocal13))
    {
        void* pLocal20 = sub_0000000145195360(pArg3);
        Object_1451A4740_7 tLocal22;
        void* pLocal21 = sub_0000000140583090(&tLocal22, (void*)"Error: Unknown var ", &tLocal11);
        sub_0000000145183F50((Stream_1413147B0*)pLocal20, pLocal21, 500);
        FreeBuffer(*(Buffer*)(&tLocal22));
        FreeBuffer(*(Buffer*)(&tLocal11));
        sub_0000000145193430(pArg3);
        return;
    }
    void* pLocal23 = &((Object_1451A4740_8*)sub_00000001450D8630(pLocal19))->n150;
    void* pLocal24 = sub_00000001451AA4B0(pArg2);
    Object_1451A4740_9 tLocal25;
    unsigned char nLocal26;
    String_143E5C680(&tLocal25, g_00000001493955C6, (unsigned long long)Allocator_143E5C680(&nLocal26));
    Object_1451A4740_10 tLocal28;
    void* pLocal27 = &tLocal28;
    unsigned char nLocal30;
    void* pLocal29 = String_143E5C680(pLocal27, (void const*)"value", (unsigned long long)Allocator_143E5C680(&nLocal30));
    Object_1451A4740_11 tLocal32;
    void* pLocal31 = sub_00000001451AC890((Object_1451AC890*)pLocal24, &tLocal32, (Buffer*)pLocal29, &tLocal25);
    sub_0000000141A0A280(pLocal23, pLocal31);
    FreeBuffer(*(Buffer*)(&tLocal32));
    FreeBuffer(*(Buffer*)(&tLocal25));
    unsigned char nLocal35;
    Object_1451A4740_12 tLocal33;
    Object_1451A4740_13 tLocal34;
    Name_143507760(&tLocal33, sub_0000000140583050(String_143E5C680(&tLocal34, (void const*)"/data", (unsigned long long)Allocator_143E5C680(&nLocal35)), nLocal8 ? (void*)"?internal=true" : g_00000001493955C7));
    FreeBuffer(*(Buffer*)(&tLocal34));
    void* pLocal36 = sub_0000000145195360(pArg3);
    unsigned char nLocal38;
    void* pLocal37 = sub_0000000140474AA0(&nLocal38);
    Object_1451A4740_14 tLocal39;
    sub_00000001451A5BE0(&tLocal39, (void*)"Location", &tLocal33);
    Object_1451A4740_17 tLocal42;
    Object_1451A4740_16 tLocal40;
    char aLocal41[16];
    *(Object_1451A4740_15*)(&tLocal42) = *(Object_1451A4740_15*)sub_0000000145190FB0(&tLocal40, &tLocal39, (void*)((Item_80*)&tLocal39 + 1));
    *(Object_1451A4740_15*)(&tLocal42.n18) = *(Object_1451A4740_15*)(&tLocal42);
    unsigned char nLocal46;
    Object_1451A4740_18 tLocal44;
    unsigned char nLocal45;
    void* pLocal43 = sub_0000000145191E00(&tLocal44, &tLocal42.n18, (void*)8, &nLocal45, &nLocal46, pLocal37);
    SendHeaders((Object_145183D90*)pLocal36, 302, pLocal43);
    ((Map_1412953E0*)(&tLocal44))->Map_1412953E0::~Map_1412953E0();
    VectorDestructorIterator((long long)(&tLocal39), 80, 1, (void(*)(void*))sub_0000000140477330);
    void* pLocal47 = sub_0000000145195360(pArg3);
    unsigned char nLocal49;
    Object_1451A4740_19 tLocal48;
    String_143E5C680(&tLocal48, (void const*)"Redirect", (unsigned long long)Allocator_143E5C680(&nLocal49));
    sub_0000000145184020((Object_145184020*)pLocal47, &tLocal48);
    FreeBuffer(*(Buffer*)(&tLocal48));
    FreeBuffer(*(Buffer*)(&tLocal33));
    FreeBuffer(*(Buffer*)(&tLocal11));
    sub_0000000145193430(pArg3);
}
