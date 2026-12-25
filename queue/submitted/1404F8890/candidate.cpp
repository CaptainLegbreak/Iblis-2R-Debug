// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
struct Object_1404F8890;
struct Object_140562AF0_1;
struct Object_1404F8890
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x10];
};

void sub_0000000140562AF0(Object_140562AF0_1*);   // 0x0000000140562AF0
void sub_0000000140562C30(void*);   // 0x0000000140562C30

// 0x00000001404F8890
void sub_00000001404F8890(void* pArg1)
{
    Object_1404F8890 tLocal1 = {};
    memcpy(&tLocal1, pArg1, 18);
    if (Byte(tLocal1.n01) != Byte(0) ? true : false)
    {
        sub_0000000140562AF0((Object_140562AF0_1*)(&tLocal1));
        return;
    }
    sub_0000000140562C30(&tLocal1);
}
