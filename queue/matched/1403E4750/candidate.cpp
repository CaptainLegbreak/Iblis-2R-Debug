// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E4750;
struct Object_1403E4750_1;
struct Object_1403E4750_1
{
    Object_1403E4750* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403E4750
{
    char _unk0x00[0x38];
};

// 0x00000001403E4750
void* sub_00000001403E4750(Object_1403E4750_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
