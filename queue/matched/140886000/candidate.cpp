// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140885450;
struct Object_140885480;
struct Object_140886000;
struct Object_140886000
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140885450(Object_140885450*);   // 0x0000000140885450
void* sub_0000000140885480(Object_140885480*);   // 0x0000000140885480
namespace std { namespace _Lockit { 
void _Lockit(void*, int);   // 0x00000001439F3860
}}
void sub_00000001439F4870(void*);   // 0x00000001439F4870
namespace std { namespace _Locinfo { 
void _Locinfo_ctor(void*, void*);   // 0x00000001439F54D0
}}

// 0x0000000140886000
void* sub_0000000140886000(Object_140886000* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    std::_Lockit::_Lockit(pLocal1, 0);
    sub_0000000140885450((Object_140885450*)(&pArg1->n08));
    sub_0000000140885450((Object_140885450*)(&pArg1->n18));
    sub_0000000140885480((Object_140885480*)(&pArg1->n28));
    sub_0000000140885480((Object_140885480*)(&pArg1->n38));
    sub_0000000140885450((Object_140885450*)(&pArg1->n48));
    sub_0000000140885450((Object_140885450*)(&pArg1->n58));
    if (pArg2)
    {
        std::_Locinfo::_Locinfo_ctor(pArg1, pArg2);
    }
    else
    {
        sub_00000001439F4870((void*)"bad locale name");
    }
    return pArg1;
}
