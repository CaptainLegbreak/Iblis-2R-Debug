// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143868DE0;
struct Object_143868DE0
{
    float af00[1];                          // 0x00
    char _unk0x04[0xC];
};

// 0x0000000143868DE0
void sub_0000000143868DE0(float* pArg1, float* pArg2, float* pArg3)
{
    Object_143868DE0 tLocal1;
    tLocal1.af00[0] = *pArg1;
    tLocal1.af00[1] = *pArg2;
    tLocal1.af00[2] = *pArg3;
    *pArg1 = tLocal1.af00[0] + 1.5747f * tLocal1.af00[2];
    *pArg2 = tLocal1.af00[0] - 0.1873f * tLocal1.af00[1] - 0.4682f * tLocal1.af00[2];
    *pArg3 = tLocal1.af00[0] + 1.8556f * tLocal1.af00[1];
}
