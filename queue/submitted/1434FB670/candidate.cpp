// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FB670;
struct Object_1434FB670_1;
struct Object_1434FB670
{
    char _unk0x00[0x1400];
    unsigned char n1400;                // 0x1400
};
struct Object_1434FB670_1
{
    void* p00;                          // 0x00
};

extern char g_0000000149AC3290[];   // 0x0000000149AC3290
namespace blz { namespace mutex { 
void lock(void*);   // 0x000000014033EAD0
}}
void* sub_00000001434F01A0();   // 0x00000001434F01A0

// 0x00000001434FB670
void* sub_00000001434FB670(Object_1434FB670_1* pArg1) noexcept
{
    blz::mutex::lock(&((Object_1434FB670*)sub_00000001434F01A0())->n1400);
    pArg1->p00 = g_0000000149AC3290;
    return pArg1;
}
