// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416E6B70;
struct Object_1416E6B70_1;
struct Object_1416E6B70_1
{
    Object_1416E6B70* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1416E6B70
{
    char _unk0x00[0x2640];
};

// 0x00000001416E6B70
void* sub_00000001416E6B70(Object_1416E6B70_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
