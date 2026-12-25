// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416871D0;
struct Object_1416871D0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
    int nE0;                                // 0xE0
};

float bcAbs(float);   // 0x000000014041B140
int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
int sub_00000001416891F0(void*);   // 0x00000001416891F0

// 0x00000001416871D0
float sub_00000001416871D0(Object_1416871D0* pArg1)
{
    if (pArg1->nE0 == 2)
    {
        float fLocal1 = (float)sub_000000014069E540(pArg1->pD8);
        return bcAbs(fLocal1 / (float)sub_00000001416891F0(pArg1));
    }
    else
    {
        float fLocal2 = (float)sub_00000001406BBDB0(pArg1->pD8);
        return bcAbs(fLocal2 / (float)sub_00000001416891F0(pArg1));
    }
}
