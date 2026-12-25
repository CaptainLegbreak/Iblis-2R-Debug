// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114B530;
struct Object_142E8B570;
struct Object_14114B530
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
    float f20;                              // 0x20
};

float sub_0000000142E8B570(Object_142E8B570*);   // 0x0000000142E8B570
void sub_0000000142E8B630(void*, float, float);   // 0x0000000142E8B630
bool sub_0000000142E8B700(void*);   // 0x0000000142E8B700
bool sub_0000000142E8B750(void*);   // 0x0000000142E8B750

// 0x000000014114B530
float sub_000000014114B530(void* pArg1, Object_142E8B570* pArg2, Object_14114B530* pArg3, unsigned char nArg4)
{
    float fLocal1 = sub_0000000142E8B570(pArg2);
    if (!nArg4)
    {
        if (sub_0000000142E8B700(pArg2) || fLocal1 == 1.0f)
            sub_0000000142E8B630(pArg2, 0.0f, fLocal1 * pArg3->f20);
    }
    else if (sub_0000000142E8B750(pArg2) || fLocal1 == 0.0f)
        sub_0000000142E8B630(pArg2, 1.0f, (1.0f - fLocal1) * pArg3->f1C);
    return fLocal1;
}
