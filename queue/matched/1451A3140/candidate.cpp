// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Buffer;
struct Object_145183D90;
struct Object_145184080;
struct Object_1451AC890;
struct Object_1451ACB10;
struct Object_1451AF9F0_1;
struct Stream_1413147B0;
struct Object_1451A3140;
struct Object_1451A3140_1;
struct Object_1451A3140_2;
struct Object_1451A3140_3;
struct Object_1451A3140_4;
struct Object_1451A3140_5;
struct Object_1451A3140_6;
struct Object_1451A3140_7;
struct Object_1451A3140_8;
struct Object_1451A3140_9;
struct Object_1451A3140_10;
struct Object_1451A3140_11;
struct Object_1451A3140_12;
struct Object_1451A3140_13;
struct Object_1451A3140_14;
struct Element_1451A5C80
{
    ~Element_1451A5C80();   // 0x0000000140477330
    Element_1451A5C80(const char*, const char*);   // 0x00000001451A5C80
    // iblis: differs a constructor
    void* _unk0x00;
    char _unk0x08[72];
};
struct Extra3_145191E00 {};
struct Extra4_145191E00 {};
struct Extra5_145191E00
{
    Extra5_145191E00();   // 0x0000000140474AA0
    // iblis: differs a constructor
};
struct Object_1451A3140
{
    long long _unk0x00[5];
};
struct Object_1451A3140_1
{
    void* _unk0x00[5];
};
struct Object_1451A3140_2
{
    long long _unk0x00[5];
};
struct Object_1451A3140_3
{
    void* _unk0x00[5];
};
struct Object_1451A3140_4
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_1451A3140_5
{
    void* _unk0x00[3];
};
struct Object_1451A3140_6
{
    void* _unk0x00[3];
};
struct Object_1451A3140_7
{
    void* _unk0x00[2];
};
struct Object_1451A3140_8
{
    void* _unk0x00[4];
};
struct Object_1451A3140_9
{
    char _unk0x00[0x51];
};
struct Object_1451A3140_10
{
    long long _unk0x00[5];
};
struct Object_1451A3140_11
{
    long long _unk0x00[5];
};
struct Object_1451A3140_12
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1451A3140_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1451A3140_14
{
    long long _unk0x00[5];
};

struct Text_1403BD260
{
    void* p00;
};
bool operator==(const Text_1403BD260&, const char*);   // 0x00000001403BD260
// iblis: differs the operands are a string object and a text
struct Map_1412953E0
{
    Map_1412953E0(std::initializer_list<Element_1451A5C80>, void*, const Extra3_145191E00&, const Extra4_145191E00&, const Extra5_145191E00&);   // 0x0000000145191E00
    // iblis: differs a constructor
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[4];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140477330(void*);   // 0x0000000140477330
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
bool sub_0000000145051A80(void*, void*);   // 0x0000000145051A80
void* sub_0000000145183B10(Stream_1413147B0**, void*);   // 0x0000000145183B10
void* sub_0000000145183B90(void*, void*);   // 0x0000000145183B90
struct Connection_145183D90
{
    void SendHeaders(int, const Map_1412953E0&);   // 0x0000000145183D90
    // iblis: differs a member
    void* p00;
};
void sub_0000000145184080(Object_145184080*);   // 0x0000000145184080
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145195360(void*);   // 0x0000000145195360
void* sub_00000001451A4DF0(void*, void*);   // 0x00000001451A4DF0
void sub_00000001451A9300(void*);   // 0x00000001451A9300
void sub_00000001451A9E80(void*);   // 0x00000001451A9E80
bool sub_00000001451AA280(void*, void*);   // 0x00000001451AA280
void* sub_00000001451AA4B0(void*);   // 0x00000001451AA4B0
void* sub_00000001451AA4D0(void*);   // 0x00000001451AA4D0
void* sub_00000001451AA580(void*);   // 0x00000001451AA580
void* sub_00000001451AA5E0(void*);   // 0x00000001451AA5E0
void sub_00000001451AA660(void*);   // 0x00000001451AA660
void sub_00000001451AA740(void*);   // 0x00000001451AA740
void* sub_00000001451AC890(Object_1451AC890*, void*, Buffer*, void*);   // 0x00000001451AC890
void* sub_00000001451ACAC0(void*);   // 0x00000001451ACAC0
void* sub_00000001451ACB10(Object_1451ACB10*, unsigned char);   // 0x00000001451ACB10
void* sub_00000001451ACB90(void*);   // 0x00000001451ACB90
void sub_00000001451AE920(void*, void*);   // 0x00000001451AE920
void sub_00000001451AEA60(void*, void*);   // 0x00000001451AEA60
void* sub_00000001451AECE0(void*, void*);   // 0x00000001451AECE0
void sub_00000001451AEDA0(void*, void*);   // 0x00000001451AEDA0
void* sub_00000001451AF9F0(void*, void*, Object_1451AF9F0_1*);   // 0x00000001451AF9F0

// 0x00000001451A3140
void sub_00000001451A3140(Object_1451A3140_4* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001451AA4B0(pArg2);
    Object_1451A3140 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)"false", (unsigned long long)Allocator_143E5C680(&nLocal3));
    Object_1451A3140_1 tLocal5;
    void* pLocal4 = &tLocal5;
    unsigned char nLocal7;
    void* pLocal6 = String_143E5C680(pLocal4, (void const*)"internal", (unsigned long long)Allocator_143E5C680(&nLocal7));
    Object_1451A3140_2 tLocal9;
    unsigned char nLocal8 = (unsigned char)(*(Text_1403BD260*)sub_00000001451AC890((Object_1451AC890*)pLocal1, &tLocal9, (Buffer*)pLocal6, &tLocal2) == "true");
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal2));
    Object_1451A3140_3 tLocal10;
    sub_00000001451A9300(&tLocal10);
    void* pLocal11 = pArg1->p1E8;
    void* pLocal12 = sub_00000001451ACB10((Object_1451ACB10*)pLocal11, nLocal8);
    Object_1451A3140_5 tLocal13;
    sub_00000001451AE920(pLocal12, &tLocal13);
    Object_1451A3140_6 tLocal14;
    sub_00000001451AECE0(pLocal12, &tLocal14);
    for (; sub_0000000145051A80(&tLocal13, &tLocal14); sub_00000001451AA660(&tLocal13))
    {
        void* pLocal15 = sub_00000001451AA580(&tLocal13);
        Object_1451A3140_7 tLocal16;
        sub_00000001451AF9F0(&tLocal10, &tLocal16, (Object_1451AF9F0_1*)pLocal15);
    }
    ((Connection_145183D90*)sub_0000000145195360(pArg3))->SendHeaders(200, Map_1412953E0(std::initializer_list<Element_1451A5C80>{ Element_1451A5C80("Content-Type", "text/html") }, (void*)8, Extra3_145191E00(), Extra4_145191E00(), Extra5_145191E00()));
    void* pLocal21 = sub_00000001451ACB90(sub_0000000145195360(pArg3));
    void* pLocal22 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    void* pLocal23 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    Object_1451A3140_10 tLocal24;
    sub_0000000145183B90(pLocal21, sub_000000014376CC50(&tLocal24, (void*)"\n        <html>\n        <head>\n          <title>%s - Diag Query</title>\n        </head>\n        <body>\n        <h1>%s Queries</h1></br>\n        <table>\n        </tr>\n          <th>Name</th>\n          <th>Description</th>\n          <th></th>\n        </tr>\n        ", pLocal23, pLocal22));
    FreeBuffer(*(Buffer*)(&tLocal24));
    void* pLocal25 = &tLocal10;
    void* pLocal26;
    sub_00000001451AEA60(pLocal25, &pLocal26);
    void* pLocal27;
    sub_00000001451AEDA0(pLocal25, &pLocal27);
    for (; sub_00000001451AA280(&pLocal26, &pLocal27); sub_00000001451AA740(&pLocal26))
    {
        Object_1451A3140_13* pLocal28 = (Object_1451A3140_13*)sub_00000001451AA5E0(&pLocal26);
        Object_1451A3140_11 tLocal29;
        sub_00000001451A4DF0(&tLocal29, &((Object_1451A3140_12*)sub_00000001451AA4D0(&pLocal28->n28))->n50);
        void* pLocal30;
        if (nLocal8)
        {
            pLocal30 = (void*)"true";
        }
        else
        {
            pLocal30 = (void*)"false";
        }
        void* pLocal31 = c_str(&pLocal28->n00);
        void* pLocal32 = c_str(&tLocal29);
        void* pLocal33 = c_str(&pLocal28->n00);
        Object_1451A3140_14 tLocal34;
        sub_0000000145183B90(pLocal21, sub_000000014376CC50(&tLocal34, (void*)"\n        <tr>\n          <td>%s</td>\n          <td>%s</td>\n          <td><form action=\"/query/%s\" method=\"get\"><input type=\"text\" name=\"args\"></input><input type=\"submit\" value=\"Execute\"></input><input type=\"hidden\" name=\"internal\" value=\"%s\"></input></form></td>\n        </tr>\n        ", pLocal33, pLocal32, pLocal31, pLocal30));
        FreeBuffer(*(Buffer*)(&tLocal34));
        FreeBuffer(*(Buffer*)(&tLocal29));
    }
    sub_0000000145183B10((Stream_1413147B0**)pLocal21, (void*)"\n        </table>\n        </body>\n        </html>\n        ");
    sub_0000000145184080((Object_145184080*)sub_0000000145195360(pArg3));
    sub_00000001451A9E80(&tLocal10);
    sub_0000000145193430(pArg3);
}
