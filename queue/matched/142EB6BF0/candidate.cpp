// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AnimationAsset;
struct AnimationAsset
{
    void* GetAnimation(void*);   // 0x0000000142FFABC0
};

void sub_00000001412C7770(void*);   // 0x00000001412C7770
void* sub_0000000141384750(void*);   // 0x0000000141384750
bool sub_000000014144E670(void*);   // 0x000000014144E670
float sub_0000000142EB6BB0(void*);   // 0x0000000142EB6BB0
bool sub_0000000143006080(void*, void*, void*, float, void*);   // 0x0000000143006080

// 0x0000000142EB6BF0
bool sub_0000000142EB6BF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    bool bLocal1 = false;
    if (sub_000000014144E670(pArg3) && pArg5)
    {
        AnimationAsset* pLocal2 = (AnimationAsset*)sub_0000000141384750(pArg3);
        void* pLocal3 = pLocal2->GetAnimation(pArg4);
        float fLocal4 = sub_0000000142EB6BB0(pArg5);
        bLocal1 = sub_0000000143006080(pLocal3, pArg1, pArg2, fLocal4, pArg6);
    }
    bool bLocal5 = bLocal1;
    sub_00000001412C7770(pArg3);
    return bLocal5;
}
