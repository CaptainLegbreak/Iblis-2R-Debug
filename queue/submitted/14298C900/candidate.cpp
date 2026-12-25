// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C900;
struct Object_14298C900
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
    char _unk0x18[0x8];
    float f20;                              // 0x20
};

void* sub_000000014298B290(void*, float, float, float, float);   // 0x000000014298B290
float sub_000000014298C860(void*);   // 0x000000014298C860
float sub_000000014298CED0(void*);   // 0x000000014298CED0

// 0x000000014298C900
void* sub_000000014298C900(Object_14298C900* pArg1, void* pArg2)
{
    float fLocal1 = pArg1->f14 + sub_000000014298CED0(pArg1);
    float fLocal2 = fLocal1 + sub_000000014298C860(pArg1);
    float fLocal3 = pArg1->f10 + pArg1->f20;
    float fLocal4 = pArg1->f10;
    sub_000000014298B290(pArg2, fLocal4, fLocal1, fLocal3, fLocal2);
    return pArg2;
}
