// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142960550;
struct Object_1429C2500;
struct Object_1429C3600;
struct Object_1429C3600_1;
struct Object_1429C3600
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    unsigned int n10;                   // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x44];
    int n60;                            // 0x60
};
struct Object_1429C3600_1
{
    float f00;                          // 0x00
};

float BulletText(void*, ...);   // 0x000000014294E920
bool TreeNode_142959600(void*, void*, ...);   // 0x0000000142959600
void sub_0000000142959A60();   // 0x0000000142959A60
float sub_0000000142960550(Object_142960550*, float);   // 0x0000000142960550
void* sub_00000001429C2500(Object_1429C2500*, int);   // 0x00000001429C2500

// 0x00000001429C3600
void sub_00000001429C3600(Object_1429C3600* pArg1)
{
    if (!TreeNode_142959600((void*)(unsigned long long)(unsigned int)pArg1->n00, (void*)"Columns Id: 0x%08X, Count: %d, Flags: 0x%04X", pArg1->n00, pArg1->n10, pArg1->n04))
    {
        return;
    }
    BulletText((void*)"Width: %.1f (MinX: %.1f, MaxX: %.1f)", (double)(pArg1->f18 - pArg1->f14), (double)pArg1->f14, (double)pArg1->f18);
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n60; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n60;
        double fLocal3 = (double)sub_0000000142960550((Object_142960550*)pArg1, ((Object_1429C3600_1*)sub_00000001429C2500((Object_1429C2500*)pLocal2, nLocal1))->f00);
        void* pLocal4 = &pArg1->n60;
        double fLocal5 = (double)((Object_1429C3600_1*)sub_00000001429C2500((Object_1429C2500*)pLocal4, nLocal1))->f00;
        BulletText((void*)"Column %02d: OffsetNorm %.3f (= %.1f px)", nLocal1, fLocal5, fLocal3);
    }
    sub_0000000142959A60();
}
