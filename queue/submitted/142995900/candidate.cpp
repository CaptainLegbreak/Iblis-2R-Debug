// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142995900;
struct Object_142995900
{
    char _unk0x00[0x68];
    float f68;                              // 0x68
    char _unk0x6C[0x4];
    float f70;                              // 0x70
};

void* sub_000000014298C300();   // 0x000000014298C300

// 0x0000000142995900
void sub_0000000142995900(float fArg1)
{
    Object_142995900* pLocal1 = (Object_142995900*)sub_000000014298C300();
    pLocal1->f68 = fArg1;
    pLocal1->f70 = 0.0f;
}
