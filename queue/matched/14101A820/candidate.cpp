// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101A820;
struct Object_14101D2A0;
struct Object_14101A820
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
};

void* sub_000000014101D2A0(Object_14101D2A0*);   // 0x000000014101D2A0

// 0x000000014101A820
void* sub_000000014101A820(Object_14101A820* pArg1)
{
    sub_000000014101D2A0((Object_14101D2A0*)pArg1);
    pArg1->f10 = 0.0f;
    return pArg1;
}
