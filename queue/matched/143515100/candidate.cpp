// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143515100;
struct Object_143515100_1;
struct Object_143515100_1
{
    char _unk0x00[0x50B8];
    Object_143515100* ap50B8[1];            // 0x50B8
};
struct Object_143515100
{
    char _unk0x00[0x18];
    Object_143515100* p18;                  // 0x18
    Object_143515100* p20;                  // 0x20
};

int sub_0000000143515C90(void*, int, int);   // 0x0000000143515C90
// iblis: differs the types here are placeholders, and the code is the same

namespace CHuffmanEncoder { int EncodeSymbol(Object_143515100_1* pArg1, void* output, int symbol); }

// 0x0000000143515100
int CHuffmanEncoder::EncodeSymbol(Object_143515100_1* pArg1, void* output, int symbol)
{
    int encoding = 0;
    int encodingbits = 0;
    Object_143515100* parent;
    for (Object_143515100* currnode = pArg1->ap50B8[symbol]; parent = currnode->p18; currnode = parent)
    {
        encoding <<= 1;
        encoding |= parent->p20 != currnode ? 1 : 0;
        ++encodingbits;
    }
    return sub_0000000143515C90(output, encoding, encodingbits);
}
