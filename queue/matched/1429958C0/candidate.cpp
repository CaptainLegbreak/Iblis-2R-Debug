// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429958C0;
struct Object_1429958C0
{
    char _unk0x00[0x64];
    float f64;                              // 0x64
    char _unk0x68[0x4];
    float f6C;                              // 0x6C
};

void* sub_000000014298C300();   // 0x000000014298C300

// 0x00000001429958C0
void sub_00000001429958C0(float fArg1)
{
    Object_1429958C0* pLocal1 = (Object_1429958C0*)sub_000000014298C300();
    pLocal1->f64 = fArg1;
    pLocal1->f6C = 0.0f;
}
