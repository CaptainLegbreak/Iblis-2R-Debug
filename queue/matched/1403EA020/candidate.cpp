// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1403EC500;
struct Object_1403EA020;
struct Object_1403EA020_1;
struct Object_1403EA020
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1403EA020_1
{
    int n00;                            // 0x00
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void sub_00000001403EAAF0(void*);   // 0x00000001403EAAF0
void sub_00000001403EAB00(void*);   // 0x00000001403EAB00
void* sub_00000001403EB6F0(void*);   // 0x00000001403EB6F0
void* sub_00000001403EC500(Object_1403EC500*);   // 0x00000001403EC500

// 0x00000001403EA020
void* sub_00000001403EA020(Object_1403EA020* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->n00 = ((Object_1403EA020_1*)sub_0000000140344420(sub_00000001403EB6F0(pArg4)))->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    sub_00000001403EC500((Object_1403EC500*)(&pArg1->n08));
    if (false)
    {
        sub_00000001403EAB00(pArg4);
    }
    if (false)
    {
        sub_00000001403EAAF0(pArg5);
    }
    return pArg1;
}
