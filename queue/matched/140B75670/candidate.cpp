// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B75670;
struct Object_140B75670_1;
struct Object_140B75670_1
{
    Object_140B75670* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140B75670
{
    char _unk0x00[0x48];
};

// 0x0000000140B75670
void* sub_0000000140B75670(Object_140B75670_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
