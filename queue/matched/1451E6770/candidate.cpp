// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E6770;
struct Object_1451E6770_1;
struct Object_1451E6770_2;
struct Object_1451E6770
{
    char _unk0x00[0x8];
    Object_1451E6770_2* p08;            // 0x08
};
struct Object_1451E6770_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1451E6770_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
};

extern char g_000000014B0EA258[];   // 0x000000014B0EA258
void* Bid_140887590(void*);   // 0x0000000140887590
// iblis: differs a member of the C++ library whose name can't be written here
void Library_1439F4F30(void*, void*);   // 0x00000001439F4F30
// iblis: differs a member of the C++ library whose name can't be written here
namespace std { namespace locale { namespace _Locimp { 
void* _New_Locimp(void*);   // 0x00000001439F5600
}}}
void sub_00000001439FBF60(void*, void*, void*);   // 0x00000001439FBF60

// 0x00000001451E6770
void* sub_00000001451E6770(Object_1451E6770* pArg1, Object_1451E6770_1* pArg2, void* pArg3)
{
    pArg1->p08 = (Object_1451E6770_2*)std::locale::_Locimp::_New_Locimp(pArg2->p08);
    if (pArg3)
    {
        void* pLocal1 = pArg1->p08;
        void* pLocal2 = Bid_140887590(g_000000014B0EA258);
        sub_00000001439FBF60(pLocal1, pArg3, pLocal2);
        pArg1->p08->n20 = 0;
        Library_1439F4F30(&pArg1->p08->n28, (void*)"*");
    }
    return pArg1;
}
