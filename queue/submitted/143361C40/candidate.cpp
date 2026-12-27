// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143361C40;
struct Object_143361C40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

namespace pmPackedBufferDesc {
void Unpack(void*, void*);   // 0x00000001432E9C60
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143361C40
void sub_0000000143361C40(void* pArg1, Object_143361C40* bufferView_, void* pArg3)
{
    Object_143361C40* bufferView = bufferView_;
    pmPackedBufferDesc::Unpack(&bufferView->n20, pArg3);
}
