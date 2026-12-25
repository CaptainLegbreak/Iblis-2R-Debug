// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143A770;
struct Object_14143A770
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

float sub_000000014143CC30(void*);   // 0x000000014143CC30

// 0x000000014143A770
float sub_000000014143A770(void* pArg1, void* pArg2, Object_14143A770* pArg3)
{
    float fLocal1 = pArg3->f00;
    float fLocal2 = pArg3->f04;
    float fLocal3 = sub_000000014143CC30(pArg2);
    return fLocal1 + fLocal3 * (fLocal2 - fLocal1);
}
