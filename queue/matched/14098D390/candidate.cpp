// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_140983C10;
struct Object_14098A050;
struct Object_14098AAA0;
struct Object_14098D390;
struct Object_14098D390_1;
struct Object_14098D390_2;
struct Object_14098D390_3;
struct Element_140975810
{
    Element_140975810(unsigned char&&, void*);   // 0x0000000140975810
    short _unk0x00[1];
};
struct Object_14098D390
{
    char _unk0x00[0xFC];
    unsigned short nFC;                 // 0xFC
    char _unk0xFE[0x27];
    unsigned char n125;                 // 0x125
    unsigned char n126;                 // 0x126
    unsigned char n127;                 // 0x127
    unsigned char n128;                 // 0x128
    unsigned char n129;                 // 0x129
    unsigned char n12A;                 // 0x12A
    char _unk0x12B[0x3];
    short n12E;                         // 0x12E
};
struct Object_14098D390_1
{
    void* _unk0x00[4];
};
struct Object_14098D390_2
{
    long long _unk0x00[12];
};
struct Object_14098D390_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140983C10(Object_140983C10*, void*);   // 0x0000000140983C10
void* sub_00000001409843F0(void*);   // 0x00000001409843F0
void* sub_0000000140988010(void*);   // 0x0000000140988010
void sub_0000000140989720(void*, std::initializer_list<Element_140975810>, void*, void*, void*, void*);   // 0x0000000140989720
// iblis: differs a list of elements is passed
void* sub_000000014098A050(Object_14098A050*, void*, void*);   // 0x000000014098A050
void sub_000000014098AA00(void*);   // 0x000000014098AA00
float sub_000000014098AAA0(Object_14098AAA0*);   // 0x000000014098AAA0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x000000014098D390
float sub_000000014098D390(Object_14098D390_3* pArg1, Object_14098D390* pArg2)
{
    if (pArg2->n12E == 3)
    {
        Object_14098D390_1 tLocal1;
        unsigned char nLocal4;
        int nLocal2;
        unsigned char nLocal3;
        sub_0000000140989720(&tLocal1, std::initializer_list<Element_140975810>{ Element_140975810((unsigned char)3, &pArg2->n125), Element_140975810((unsigned char)4, &pArg2->n126), Element_140975810((unsigned char)1, &pArg2->n127), Element_140975810((unsigned char)2, &pArg2->n128), Element_140975810((unsigned char)8, &pArg2->n129), Element_140975810((unsigned char)9, &pArg2->n12A) }, (void*)8, &nLocal2, &nLocal3, sub_0000000140988010(&nLocal4));
        Object_14098D390_2 tLocal5;
        sub_000000014098A050((Object_14098A050*)(&tLocal5), sub_0000000140F44550(pArg2->nFC), &tLocal1);
        sub_000000014098AA00(&tLocal1);
        void* pLocal6 = pArg1->p00;
        void* pLocal7 = sub_00000001409843F0(&tLocal5);
        sub_0000000140983C10((Object_140983C10*)pLocal6, pLocal7);
        return sub_000000014098AAA0((Object_14098AAA0*)(&tLocal5));
    }
}
