// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C8E900;
struct Object_140C8E900_1;
struct Object_140C8E900_1
{
    Object_140C8E900* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140C8E900
{
    char _unk0x00[0x18];
};

// 0x0000000140C8E900
void* sub_0000000140C8E900(Object_140C8E900_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
