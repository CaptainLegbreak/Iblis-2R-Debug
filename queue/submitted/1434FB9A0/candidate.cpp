// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FB9A0;
struct Object_1434FB9A0_1;
struct Object_1434FB9A0
{
    Object_1434FB9A0_1* p00;            // 0x00
};
struct Object_1434FB9A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
void sub_00000001434FB970(void*);   // 0x00000001434FB970

// 0x00000001434FB9A0
void sub_00000001434FB9A0(Object_1434FB9A0* pArg1) noexcept
{
    if (pArg1->p00)
    {
        blz::mutex::unlock(&pArg1->p00->n10);
    }
    sub_00000001434FB970(pArg1);
}
