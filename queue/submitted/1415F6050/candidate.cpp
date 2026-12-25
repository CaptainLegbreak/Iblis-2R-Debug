// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F6050;
struct Object_1415F6050_1;
struct Object_1415F6050_1
{
    Object_1415F6050* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1415F6050
{
    char _unk0x00[0x438];
};

// 0x00000001415F6050
void* sub_00000001415F6050(Object_1415F6050_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
