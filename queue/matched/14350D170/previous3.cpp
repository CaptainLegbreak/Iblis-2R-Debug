// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350C9A0_1;
struct Object_143515100_1;
struct Object_1435154C0;
struct Object_1435154C0_1;
struct Object_143515C90;
struct Object_143515100_1
{
    int n00;                                // 0x00
    char _unk0x04[0x50B4];
    Object_1435154C0* ap50B8[1];            // 0x50B8
};

int sub_000000014350C830(void*);   // 0x000000014350C830
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014350C8E0(void*);   // 0x000000014350C8E0
// iblis: differs the types here are placeholders, and the code is the same
namespace CHuffman {
void AddSymbol(Object_14350C9A0_1*, int);   // 0x000000014350C9A0
}
namespace CHuffman {
void BuildTree(void*, unsigned char);   // 0x000000014350CAA0
// iblis: differs the types here are placeholders, and the code is the same
}
namespace CHuffmanEncoder {
int EncodeSymbol(Object_143515100_1*, void*, int);   // 0x0000000143515100
}
namespace CHuffman {
void IncrementWeight(Object_1435154C0_1*, Object_1435154C0*);   // 0x00000001435154C0
}
int sub_0000000143515C90(Object_143515C90*, int, int);   // 0x0000000143515C90

namespace CHuffmanEncoder { int Compress(Object_143515100_1* pArg1, Object_143515C90* output, unsigned char* pArg3, int sourcesize, unsigned char hint); }

// 0x000000014350D170
int CHuffmanEncoder::Compress(Object_143515100_1* pArg1, Object_143515C90* output, unsigned char* pArg3, int sourcesize, unsigned char hint)
{
    CHuffman::BuildTree(pArg1, hint);
    pArg1->n00 = !hint ? 1 : 0;
    if (!sub_0000000143515C90(output, hint, 8))
        return -1;
    unsigned char* currsource = pArg3;
    while (sourcesize-- != 0)
    {
        int symbol = *currsource;
        ++currsource;
        if (!pArg1->ap50B8[symbol])
        {
            CHuffmanEncoder::EncodeSymbol(pArg1, output, 257);
            if (!sub_0000000143515C90(output, symbol, 8))
                return -1;
            CHuffman::AddSymbol((Object_14350C9A0_1*)pArg1, symbol);
            if (pArg1->n00 == 0)
                CHuffman::IncrementWeight((Object_1435154C0_1*)pArg1, pArg1->ap50B8[symbol]);
        }
        else
            CHuffmanEncoder::EncodeSymbol(pArg1, output, symbol);
        if (pArg1->n00 != 0)
            CHuffman::IncrementWeight((Object_1435154C0_1*)pArg1, pArg1->ap50B8[symbol]);
    }
    CHuffmanEncoder::EncodeSymbol(pArg1, output, 256);
    sub_000000014350C8E0(output);
    return sub_000000014350C830(output);
}
