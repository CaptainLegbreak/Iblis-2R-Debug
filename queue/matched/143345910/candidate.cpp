// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143345910;
struct Object_143345910
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
};

void* sub_000000014330A430(void*, int);   // 0x000000014330A430

// 0x0000000143345910
void sub_0000000143345910(void* pArg1, float fArg2, float fArg3)
{
    Object_143345910* pLocal1 = (Object_143345910*)sub_000000014330A430((char*)pArg1 - 32, 45);
    pLocal1->f10 = fArg2;
    pLocal1->f14 = fArg3;
}
