// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403621C0;
struct Object_1403621C0_1;
struct Object_1403621C0_1
{
    Object_1403621C0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403621C0
{
    char _unk0x00[0x28];
};

// 0x00000001403621C0
void* sub_00000001403621C0(Object_1403621C0_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
