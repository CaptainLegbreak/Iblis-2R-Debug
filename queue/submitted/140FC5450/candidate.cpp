// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_140FC6450 Object_140FC6450;
typedef struct Object_140FC6630 Object_140FC6630;
typedef struct Object_140FC6680 Object_140FC6680;
typedef struct Object_140FC5450 Object_140FC5450;
typedef struct Object_140FC5450_1 Object_140FC5450_1;
typedef struct Object_140FC5450_2 Object_140FC5450_2;
typedef struct Object_140FC5450_3 Object_140FC5450_3;
typedef struct Object_140FC5450_4 Object_140FC5450_4;
typedef struct Object_140FC5450_5 Object_140FC5450_5;
typedef struct Object_140FC5450_5 Object_140FC5450_5;
typedef struct Object_140FC5450_7 Object_140FC5450_7;
struct Object_140FC5450
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2AF];
    unsigned char n2E8;                 // 0x2E8
};
struct Object_140FC5450_1
{
    void* _unk0x00[3];
};
struct Object_140FC5450_2
{
    void* _unk0x00[3];
};
struct Object_140FC5450_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140FC5450_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140FC5450_5
{
    void* _unk0x00[3];
};
struct Object_140FC5450_7
{
    void* _unk0x00[3];
};

void sub_0000000140FC6450(Object_140FC6450*);   // 0x0000000140FC6450
bool sub_0000000140FC6630(Object_140FC6630*, void*);   // 0x0000000140FC6630
bool sub_0000000140FC6680(Object_140FC6680*);   // 0x0000000140FC6680
bool sub_0000000140FE96F0(void*, void*);   // 0x0000000140FE96F0
void* sub_0000000140FE9F00(void*);   // 0x0000000140FE9F00
void* sub_0000000140FF7100(void*, void*);   // 0x0000000140FF7100
void sub_0000000140FF86F0(void*, void*, Object_140FC5450_5);   // 0x0000000140FF86F0
// iblis: differs a struct is passed by value
void* sub_0000000140FF9D10(void*, void*, void*);   // 0x0000000140FF9D10

// 0x0000000140FC5450
void sub_0000000140FC5450(Object_140FC5450* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = (char*)pArg1 - 8;
    if (sub_0000000140FC6630((Object_140FC6630*)pLocal1, pArg1->p10) == 0 && sub_0000000140FC6680((Object_140FC6680*)((char*)pArg1 - 8)) == 0)
    {
        return;
    }
    void* pLocal2 = &pArg1->n38;
    Object_140FC5450_1 tLocal3;
    sub_0000000140FF9D10(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->n38;
    Object_140FC5450_2 tLocal5;
    if (sub_0000000140FE96F0(&tLocal3, sub_0000000140FF7100(pLocal4, &tLocal5)))
    {
        return;
    }
    if (pArg1->n2E8 == 0)
    {
        ((void (*)(void*))((Object_140FC5450_3*)*(long long*)((char*)pArg1 + -8))->p10)((char*)pArg1 - 8);
        return;
    }
    if (((Object_140FC5450_4*)sub_0000000140FE9F00(&tLocal3))->n08 == 2)
    {
        sub_0000000140FC6450((Object_140FC6450*)((char*)pArg1 - 8));
        return;
    }
    void* pLocal6 = &pArg1->n38;
    Object_140FC5450_5 tLocal7;
    tLocal7 = *(Object_140FC5450_5*)(&tLocal3);
    Object_140FC5450_7 tLocal8;
    sub_0000000140FF86F0(pLocal6, &tLocal8, tLocal7);
}
