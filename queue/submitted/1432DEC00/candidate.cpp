// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DEC00;
struct Object_1432DEC00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

namespace pmPackedTextureDesc {
void Unpack(void*, void*);   // 0x00000001432E9D70
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001432DEC00
void sub_00000001432DEC00(void* pArg1, Object_1432DEC00* pArg2, void* pArg3)
{
    Object_1432DEC00* pLocal1 = pArg2;
    pmPackedTextureDesc::Unpack(&pLocal1->n10, pArg3);
}
