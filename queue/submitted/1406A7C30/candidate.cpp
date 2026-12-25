// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1406A7C30;
struct Object_1406A7C30
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void sub_00000001406A6D90();   // 0x00000001406A6D90

// 0x00000001406A7C30
void sub_00000001406A7C30(Object_1406A7C30* pArg1)
{
    unsigned char nLocal1 = pArg1->n01;
    if (Byte(nLocal1) != Byte(2) && Byte(nLocal1) != Byte(3) && Byte(nLocal1) != Byte(4))
        return;
    sub_00000001406A6D90();
}
