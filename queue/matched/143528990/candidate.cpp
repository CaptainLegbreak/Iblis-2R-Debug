// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143528990;
struct Object_143528990
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

namespace BigNum {
void FromBinary(void*, void*, int);   // 0x0000000143528F20
// iblis: differs this caller does not show the class behind the pointer
}

// 0x0000000143528990
void sub_0000000143528990(Object_143528990* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    BigNum::FromBinary(&pArg1->n00, pArg2, nArg3);
    BigNum::FromBinary(&pArg1->n08, pArg4, nArg5);
}
