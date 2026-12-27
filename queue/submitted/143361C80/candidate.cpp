// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143361C80;
struct Object_143361C80
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

namespace pmPackedTextureDesc {
void Unpack(void*, void*);   // 0x00000001432E9D70
// iblis: differs this caller does not show the class behind the pointer
}
void sub_00000001433C2FF0(void*, void*, void*);   // 0x00000001433C2FF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143361C80
void sub_0000000143361C80(void* pArg1, Object_143361C80* heap_, void* desc)
{
    Object_143361C80* heap = heap_;
    pmPackedTextureDesc::Unpack(&heap->n18, desc);
    sub_00000001433C2FF0(pArg1, desc, heap);
}
