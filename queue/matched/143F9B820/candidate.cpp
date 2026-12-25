// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143F9B820;
struct Object_143F9B820
{
    char _unk0x00[0x8A];
    unsigned char n8A;                      // 0x8A
};

void sub_0000000143F9D640(void*);   // 0x0000000143F9D640
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F9D8E0(void*);   // 0x0000000143F9D8E0
void sub_0000000143F9DAC0(void*);   // 0x0000000143F9DAC0

// 0x0000000143F9B820
void sub_0000000143F9B820(Object_143F9B820* pArg1)
{
    switch (Byte(pArg1->n8A))
    {
    case Byte(0):
        sub_0000000143F9DAC0(pArg1);
        break;
    case Byte(1):
        sub_0000000143F9D640(pArg1);
        break;
    case Byte(2):
        sub_0000000143F9D8E0(pArg1);
    }
}
