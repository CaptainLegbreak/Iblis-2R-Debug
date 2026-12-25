// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A7FD80;
struct Object_140A7FD80_1;
struct Object_140A7FD80_1
{
    Object_140A7FD80* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140A7FD80
{
    char _unk0x00[0x20];
};

// 0x0000000140A7FD80
void* sub_0000000140A7FD80(Object_140A7FD80_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
