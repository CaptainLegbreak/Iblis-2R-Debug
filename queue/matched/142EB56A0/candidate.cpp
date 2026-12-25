// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AnimationAsset;
struct Object_142EB56A0;
struct Object_142EB56A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x24];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x193];
    unsigned char n1C8;                     // 0x1C8
};
struct AnimationAsset
{
    void* GetAnimation(void*);   // 0x0000000142FFABC0
};

void* sub_0000000141384750(void*);   // 0x0000000141384750
bool sub_000000014144E670(void*);   // 0x000000014144E670
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
bool sub_0000000143005EA0(void*, void*, void*, int, float, void*);   // 0x0000000143005EA0

// 0x0000000142EB56A0
bool sub_0000000142EB56A0(Object_142EB56A0* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    bool bLocal1 = false;
    if (sub_000000014144E670(&pArg1->n1C8) && pArg1->p08)
    {
        AnimationAsset* pLocal2 = (AnimationAsset*)sub_0000000141384750(&pArg1->n1C8);
        void* pLocal3 = pLocal2->GetAnimation(&pArg1->n34);
        float fLocal4 = sub_0000000142EB5490(pArg1);
        bLocal1 = sub_0000000143005EA0(pLocal3, pArg2, pArg3, nArg4, fLocal4, pArg5);
    }
    return bLocal1;
}
