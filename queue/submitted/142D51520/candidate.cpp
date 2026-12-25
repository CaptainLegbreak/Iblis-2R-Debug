// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D51520;
struct Object_142D51520_1;
struct Object_142D51520_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D51520
{
    char _unk0x00[0x340];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000142D4F450(void*, void*);   // 0x0000000142D4F450
float sub_0000000142D50080(void*);   // 0x0000000142D50080
bool sub_0000000142D50CE0(void*, void*);   // 0x0000000142D50CE0
void* sub_0000000142D51C70(void*);   // 0x0000000142D51C70

// 0x0000000142D51520
bool sub_0000000142D51520(Object_142D51520_1* pArg1, void* pArg2)
{
    Object_142D51520 tLocal1;
    void* pLocal2 = sub_0000000142D4F450(&tLocal1, sub_0000000142D51C70(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_0000000142D50CE0(pLocal2, pLocal3);
    sub_0000000142D50080(&tLocal1);
    return bLocal4;
}
