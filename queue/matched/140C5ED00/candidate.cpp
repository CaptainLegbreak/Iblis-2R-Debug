// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140C5ED00;
struct Object_140C5ED00_1;
struct Object_140C5ED00_2;
struct Object_140C5ED00
{
    unsigned char n00;                  // 0x00
};
struct Object_140C5ED00_1
{
    char n00;                           // 0x00
};
struct Object_140C5ED00_2
{
    char n00;                           // 0x00
};

void* size(void*);   // 0x00000001403E5730
bool sub_0000000140C5B570(unsigned long long, void*, unsigned char);   // 0x0000000140C5B570
namespace sub_0000000140C61090_StringView { 
void* back(void*);   // 0x0000000140C61090
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_0000000140C61180(void*);   // 0x0000000140C61180
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0
void* sub_0000000140C61450(void*);   // 0x0000000140C61450

// 0x0000000140C5ED00
unsigned char sub_0000000140C5ED00(void* pArg1, void* pArg2)
{
    void* pLocal5;
    unsigned char nLocal2;
    Object_140C5ED00 tLocal1;
    unsigned char nLocal3;
    void* pLocal4;
    int nLocal6;
    if (size(pArg2) >= (void*)1 && size(pArg2) <= (void*)15 && (__stosb((unsigned char*)(&tLocal1), 0, 1), nLocal2 = tLocal1.n00, nLocal3 = nLocal2, pLocal4 = sub_0000000140C613F0(pArg2), pLocal5 = sub_0000000140C61180(pArg2), sub_0000000140C5B570((unsigned long long)pLocal5, pLocal4, nLocal3)) && ((Object_140C5ED00_1*)sub_0000000140C61450(pArg2))->n00 != 32 && ((Object_140C5ED00_2*)sub_0000000140C61090_StringView::back(pArg2))->n00 != 32)
    {
        nLocal6 = 1;
    }
    else
    {
        nLocal6 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal6 + 0));
}
