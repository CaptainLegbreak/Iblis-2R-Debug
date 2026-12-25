// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14103A640;
struct Object_14103A640_1;
struct Object_14103A640_1
{
    Object_14103A640* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14103A640
{
    char _unk0x00[0xB0];
};

// 0x000000014103A640
void* sub_000000014103A640(Object_14103A640_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
