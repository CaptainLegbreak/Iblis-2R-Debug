#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_145054830;
struct Object_1450F1110;
struct Object_145183D90;
struct Object_145184080;
struct Object_1451A86E0;
struct Object_1451AC890;
struct Object_1451AC9D0;
struct Stream_1413147B0;
struct Object_1451A3650;
struct Object_1451A3650_1;
struct Object_1451A3650_2;
struct Object_1451A3650_3;
struct Object_1451A3650_4;
struct Object_1451A3650_5;
struct Object_1451A3650_4;
struct Object_1451A3650_4;
struct Object_1451A3650_8;
struct Object_1451A3650_9;
struct Object_1451A3650_10;
struct Object_1451A3650_11;
struct Object_1451A3650_12;
struct Object_1451A3650_13;
struct Object_1451A3650_14;
struct Object_1451A3650_15;
struct Object_1451A3650_16;
struct Object_1451A3650_17;
struct Object_1451A3650_18;
struct Object_1451A3650_19;
struct Object_1451A3650_20;
struct Object_1451A3650_21;
struct Object_1451A3650_22;
struct Item_80
{
    char _unk0x00[0x50];
};
struct Object_1451A3650
{
    long long _unk0x00[5];
};
struct Object_1451A3650_1
{
    void* _unk0x00[5];
};
struct Object_1451A3650_2
{
    long long _unk0x00[5];
};
struct Object_1451A3650_3
{
    long long _unk0x00[10];
};
struct Object_1451A3650_4
{
    void* _unk0x00[2];
};
struct Object_1451A3650_5
{
    union { void* _pAlign; struct {
    __m128 _unk0x00[1];
    }; };
};
struct Object_1451A3650_8
{
    void* _unk0x00[4];
};
struct Object_1451A3650_9
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_1451A3650_10
{
    long long _unk0x00[5];
};
struct Object_1451A3650_11
{
    void* _unk0x00[3];
};
struct Object_1451A3650_12
{
    unsigned char n00;                  // 0x00
};
struct Object_1451A3650_13
{
    unsigned char n00;                  // 0x00
};
struct Object_1451A3650_14
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1451A3650_15
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF7];
    unsigned char n128;                 // 0x128
};
struct Object_1451A3650_16
{
    long long _unk0x00[5];
};
struct Object_1451A3650_17
{
    long long _unk0x00[5];
};
struct Object_1451A3650_18
{
    long long _unk0x00[5];
};
struct Object_1451A3650_19
{
    long long _unk0x00[6];
};
struct Object_1451A3650_20
{
    long long _unk0x00[5];
};
struct Object_1451A3650_21
{
    long long _unk0x00[5];
};
struct Object_1451A3650_22
{
    long long _unk0x00[5];
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* c_str(void*);   // 0x000000014033DC20
struct Compared_1403BD260;
bool operator==(Compared_1403BD260&, void*);   // 0x00000001403BD260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void sub_0000000140477330(void*);   // 0x0000000140477330
struct Stream_140A18E40
{
    Stream_140A18E40(int, int);   // 0x0000000140A18E40
};
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
bool sub_0000000145054830(Object_145054830*);   // 0x0000000145054830
void sub_00000001450CE810(void*);   // 0x00000001450CE810
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void sub_00000001450F1110(Object_1450F1110*, void*, unsigned char, unsigned char);   // 0x00000001450F1110
void* sub_000000014511FA10(void*);   // 0x000000014511FA10
void* sub_0000000145121700(void*);   // 0x0000000145121700
void* sub_0000000145183B10(Stream_1413147B0**, void*);   // 0x0000000145183B10
void* sub_0000000145183B90(void*, void*);   // 0x0000000145183B90
void SendHeaders(Object_145183D90*, int, void*);   // 0x0000000145183D90
void sub_0000000145184080(Object_145184080*);   // 0x0000000145184080
void* sub_0000000145190FB0(void*, void*, void*);   // 0x0000000145190FB0
void* sub_0000000145191E00(void*, Object_1451A3650_4, void*, void*, void*, void*);   // 0x0000000145191E00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145195360(void*);   // 0x0000000145195360
void sub_00000001451A5C80(void*, void*, void*);   // 0x00000001451A5C80
void* sub_00000001451A81A0(void*);   // 0x00000001451A81A0
void* sub_00000001451A8290(void*);   // 0x00000001451A8290
void* sub_00000001451A86E0(Object_1451A86E0*, Object_1451A86E0*, unsigned char);   // 0x00000001451A86E0
void sub_00000001451A8820(void*, void*, unsigned char);   // 0x00000001451A8820
void sub_00000001451A9880(void*, void*);   // 0x00000001451A9880
bool sub_00000001451AA430(void*);   // 0x00000001451AA430
void* sub_00000001451AA4B0(void*);   // 0x00000001451AA4B0
void* sub_00000001451AC890(Object_1451AC890*, void*, Buffer*, void*);   // 0x00000001451AC890
void* sub_00000001451AC9D0(Object_1451AC9D0*, unsigned char);   // 0x00000001451AC9D0
// iblis: differs the result is used here
void* sub_00000001451ACAC0(void*);   // 0x00000001451ACAC0
void* sub_00000001451ACB90(void*);   // 0x00000001451ACB90
void sub_00000001451AF5D0(void*, void*, void*);   // 0x00000001451AF5D0

struct Frame_1451A3650_1
{
    Object_1451A3650_19 tLocal53;
    Object_1451A3650_3 tLocal13;
    char _unk2[16];
    char aLocal43[144];
};

// 0x00000001451A3650
void sub_00000001451A3650(Object_1451A3650_9* pArg1, void* pArg2, void* pArg3)
{
    Frame_1451A3650_1 tFrame1;
    void* pLocal1 = sub_00000001451AA4B0(pArg2);
    Object_1451A3650 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)"false", (unsigned long long)Allocator_143E5C680(&nLocal3));
    Object_1451A3650_1 tLocal5;
    void* pLocal4 = &tLocal5;
    unsigned char nLocal7;
    void* pLocal6 = String_143E5C680(pLocal4, (void const*)"internal", (unsigned long long)Allocator_143E5C680(&nLocal7));
    Object_1451A3650_2 tLocal9;
    unsigned char nLocal8 = (unsigned char)(*(Compared_1403BD260*)sub_00000001451AC890((Object_1451AC890*)pLocal1, &tLocal9, (Buffer*)pLocal6, &tLocal2) == (void*)"true");
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal2));
    void* pLocal10 = sub_0000000145195360(pArg3);
    unsigned char nLocal12;
    void* pLocal11 = sub_0000000140474AA0(&nLocal12);
    sub_00000001451A5C80(&tFrame1.tLocal13, (void*)"Content-Type", (void*)"text/html");
    Object_1451A3650_4 tLocal16;
    Object_1451A3650_5 tLocal14;
    char aLocal15[16];
    tLocal16 = *(Object_1451A3650_4*)sub_0000000145190FB0(&tLocal14, &tFrame1.tLocal13, (void*)((Item_80*)&tFrame1.tLocal13 + 1));
    Object_1451A3650_8 tLocal19;
    unsigned char nLocal20;
    unsigned char nLocal21;
    void* pLocal18 = sub_0000000145191E00(&tLocal19, tLocal16, (void*)8, &nLocal20, &nLocal21, pLocal11);
    SendHeaders((Object_145183D90*)pLocal10, 200, pLocal18);
    ((Map_1412953E0*)(&tLocal19))->Map_1412953E0::~Map_1412953E0();
    VectorDestructorIterator((long long)(&tFrame1.tLocal13), 80, 1, (void(*)(void*))sub_0000000140477330);
    void* pLocal22 = sub_00000001451ACB90(sub_0000000145195360(pArg3));
    void* pLocal23 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    void* pLocal24 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    Object_1451A3650_10 tLocal25;
    sub_0000000145183B90(pLocal22, sub_000000014376CC50(&tLocal25, (void*)"\n        <html>\n        <head>\n          <title>%s - Diag Data</title>\n        </head>\n        <body>\n        <h1>%s Data</h1></br>\n        <table>\n        </tr>\n          <th>Name</th>\n          <th>Value</th>\n          <th>Description</th>\n          <th></th>\n        </tr>\n        ", pLocal24, pLocal23));
    FreeBuffer(*(Buffer*)(&tLocal25));
    void* pLocal26 = pArg1->p1E8;
    Object_1451A3650_11 tLocal27;
    sub_00000001451A9880(&tLocal27, sub_00000001451AC9D0((Object_1451AC9D0*)pLocal26, nLocal8));
    Object_1451A3650_12 tLocal29 = {};
    unsigned char nLocal28 = tLocal29.n00;
    unsigned char nLocal30 = nLocal28;
    void* pLocal31 = sub_00000001451A8290(&tLocal27);
    void* pLocal32 = sub_00000001451A81A0(&tLocal27);
    void* pLocal33 = sub_00000001451A86E0((Object_1451A86E0*)pLocal32, (Object_1451A86E0*)pLocal31, nLocal30);
    sub_00000001451AF5D0(&tLocal27, pLocal33, sub_00000001451A8290(&tLocal27));
    Object_1451A3650_13 tLocal35 = {};
    unsigned char nLocal34 = tLocal35.n00;
    unsigned char nLocal36 = nLocal34;
    void* pLocal37 = sub_00000001451A8290(&tLocal27);
    void* pLocal38 = sub_00000001451A81A0(&tLocal27);
    sub_00000001451A8820(pLocal38, pLocal37, nLocal36);
    void* pLocal39 = &tLocal27;
    Object_1451A3650_14* pLocal40 = (Object_1451A3650_14*)sub_000000014511FA10(pLocal39);
    void* pLocal41 = sub_0000000145121700(pLocal39);
    for (; pLocal40 != pLocal41; pLocal40 = (Object_1451A3650_14*)(&pLocal40->n10))
    {
        void* pLocal42 = pLocal40;
        if (!sub_00000001451AA430(pLocal42))
        {
            continue;
        }
        ((Stream_140A18E40*)tFrame1.aLocal43)->Stream_140A18E40::Stream_140A18E40(16, 1);
        void* pLocal44 = &((Object_1451A3650_15*)sub_00000001450D8630(pLocal42))->n128;
        sub_00000001450F1110((Object_1450F1110*)pLocal44, tFrame1.aLocal43, 0, 0);
        Object_1451A3650_16 tLocal45;
        sub_0000000140A26150((Object_140A26150*)tFrame1.aLocal43, &tLocal45);
        void* pLocal46 = c_str(&((Object_1451A3650_15*)sub_00000001450D8630(pLocal42))->n30);
        void* pLocal47 = c_str(&tLocal45);
        void* pLocal48 = c_str(&((Object_1451A3650_15*)sub_00000001450D8630(pLocal42))->n08);
        Object_1451A3650_17 tLocal49;
        sub_0000000145183B90(pLocal22, sub_000000014376CC50(&tLocal49, (void*)"\n        <tr>\n          <td>%s</td>\n          <td>%s</td>\n          <td>%s</td>\n        ", pLocal48, pLocal47, pLocal46));
        FreeBuffer(*(Buffer*)(&tLocal49));
        if (sub_0000000145054830((Object_145054830*)sub_00000001450D8630(pLocal42)))
        {
            unsigned char nLocal51;
            Object_1451A3650_18 tLocal50;
            String_143E5C680(&tLocal50, (void const*)"text", (unsigned long long)Allocator_143E5C680(&nLocal51));
            void* pLocal52 = sub_0000000145183B90(pLocal22, sub_000000014376CC50(&tFrame1.tLocal53, (void*)"<td><form action=\"/data/%s\" method=\"get\">", c_str(&((Object_1451A3650_15*)sub_00000001450D8630(pLocal42))->n08)));
            void* pLocal54 = c_str(&tLocal45);
            void* pLocal55 = c_str(&tLocal50);
            Object_1451A3650_20 tLocal57;
            void* pLocal56 = sub_000000014376CC50(&tLocal57, (void*)"<input type=\"%s\" name=\"value\" value=\"%s\"></input>", pLocal55, pLocal54);
            void* pLocal58 = sub_0000000145183B90(pLocal52, pLocal56);
            Object_1451A3650_21 tLocal60;
            void* pLocal59 = sub_000000014376CC50(&tLocal60, (void*)"<input type=\"submit\" value=\"Set\"></input>");
            void* pLocal61 = sub_0000000145183B90(pLocal58, pLocal59);
            Object_1451A3650_22 tLocal63;
            void* pLocal62 = sub_000000014376CC50(&tLocal63, (void*)"<input type=\"hidden\" name=\"internal\" value=\"%s\"></input></form>", nLocal8 ? (void*)"true" : (void*)"false");
            sub_0000000145183B90(pLocal61, pLocal62);
            FreeBuffer(*(Buffer*)(&tLocal63));
            FreeBuffer(*(Buffer*)(&tLocal60));
            FreeBuffer(*(Buffer*)(&tLocal57));
            FreeBuffer(*(Buffer*)(&tFrame1.tLocal53));
            FreeBuffer(*(Buffer*)(&tLocal50));
        }
        sub_0000000145183B10((Stream_1413147B0**)pLocal22, (void*)"</tr>");
        FreeBuffer(*(Buffer*)(&tLocal45));
        sub_0000000140A1FBE0((Object_140A1FBE0*)tFrame1.aLocal43);
    }
    sub_0000000145183B10((Stream_1413147B0**)pLocal22, (void*)"\n        </table>\n        </body>\n        </html>\n        ");
    sub_0000000145184080((Object_145184080*)sub_0000000145195360(pArg3));
    sub_00000001450CE810(&tLocal27);
    sub_0000000145193430(pArg3);
}
