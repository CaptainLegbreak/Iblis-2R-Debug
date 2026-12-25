// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408865B0;
struct Object_1408865B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

namespace std { namespace locale { 
void* _Init(unsigned char);   // 0x00000001439F5240
}}

// 0x00000001408865B0
void* sub_00000001408865B0(Object_1408865B0* pArg1)
{
    pArg1->p08 = std::locale::_Init(1);
    return pArg1;
}
