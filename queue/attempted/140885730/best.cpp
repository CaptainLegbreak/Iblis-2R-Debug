// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140885730;
struct Object_140885730_1;
struct Object_140885730
{
    Object_140885730_1* p00;            // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_140885730_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_000000014827D560[];   // 0x000000014827D560
void Ios(void*);   // 0x00000001408854D0
namespace std { namespace ios_base { 
void _Addstd(void*);   // 0x00000001439F6070
}}

// 0x0000000140885730
void* BaseB(Object_140885730* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
    int nLocal1 = 0;
    if (nArg4)
    {
        pArg1->p00 = (Object_140885730_1*)"";
        Ios(&pArg1->n10);
        nLocal1 |= 1;
    }
    *(long long*)((char*)pArg1 + (long long)pArg1->p00->n04) = (long long)g_000000014827D560;
    *(int*)((char*)pArg1 + (long long)pArg1->p00->n04 - 4) = (int)((long long)pArg1->p00->n04 - 16);
    if (nArg3)
    {
        std::ios_base::_Addstd(!pArg1 ? 0 : &((char*)pArg1)[pArg1->p00->n04]);
    }
    return pArg1;
}
