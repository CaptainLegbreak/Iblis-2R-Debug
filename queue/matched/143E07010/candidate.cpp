// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E07010;
struct Object_143E07010_1;
struct Object_143E07010_1
{
    Object_143E07010* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_143E07010
{
    char _unk0x00[0xF0];
};

// 0x0000000143E07010
void* sub_0000000143E07010(Object_143E07010_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
