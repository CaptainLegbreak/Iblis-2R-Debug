// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_140FC6630 Object_140FC6630;
typedef struct Object_140FC5970 Object_140FC5970;
typedef struct Object_140FC5970_1 Object_140FC5970_1;
typedef struct Object_140FC5970_2 Object_140FC5970_2;
struct Object_140FC5970
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x28F];
    unsigned char n2E8;                 // 0x2E8
};
struct Object_140FC5970_1
{
    void* _unk0x00[2];
};
struct Object_140FC5970_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

bool sub_0000000140FC6630(Object_140FC6630*, void*);   // 0x0000000140FC6630
int sub_0000000140FF2540(void*, Object_140FC5970_1);   // 0x0000000140FF2540
// iblis: differs a struct is passed by value

// 0x0000000140FC5970
void sub_0000000140FC5970(Object_140FC5970* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (char*)pArg1 - 8;
    if (sub_0000000140FC6630((Object_140FC6630*)pLocal1, pArg2) == 0)
    {
        return;
    }
    if (pArg1->n2E8)
    {
        return;
    }
    void* pLocal2 = &pArg1->n58;
    if (sub_0000000140FF2540(pLocal2, *(Object_140FC5970_1*)pArg3) == 1)
    {
        ((void (*)(void*))((Object_140FC5970_2*)*(long long*)((char*)pArg1 + -8))->p10)((char*)pArg1 - 8);
    }
}
