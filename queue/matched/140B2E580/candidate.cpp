// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B2E580;
struct Object_140B2E580_1;
struct Object_140B2E580_1
{
    Object_140B2E580* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140B2E580
{
    char _unk0x00[0xE0];
};

// 0x0000000140B2E580
void* sub_0000000140B2E580(Object_140B2E580_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
