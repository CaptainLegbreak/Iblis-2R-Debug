// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416150B0;
struct Object_1416150B0_1;
struct Object_141616530;
struct Owner_00000001413418C0;
struct Widget;
struct Object_1416150B0_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct Object_1416150B0
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x90];
    Widget* p90;                            // 0x90
    char _unk0x98[0x28];
    Object_141616530* pC0;                  // 0xC0
};
struct Widget
{
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};

void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void* GetRect(void*, void*);   // 0x00000001415B0990
bool sub_0000000141616530(Object_141616530*);   // 0x0000000141616530
void sub_0000000141617540(void*, unsigned char);   // 0x0000000141617540

// 0x00000001416150B0
void sub_00000001416150B0(Owner_00000001413418C0* pArg1)
{
    if (pArg1->pC0)
    {
        Widget* pLocal1 = pArg1->p90;
        Object_1416150B0 tLocal2;
        pLocal1->GetBoundingRectOfChildren(&tLocal2);
        Object_1416150B0_1 tLocal3;
        GetRect(pArg1, &tLocal3);
        Object_1416150B0_1* pLocal4 = &tLocal3;
        bool bLocal5 = sub_0000000141616530(pArg1->pC0);
        unsigned char nLocal6 = (unsigned char)(bLocal5 ? tLocal2.n08 > pLocal4->n08 ? 1 : 0 : tLocal2.n0C > pLocal4->n0C ? 1 : 0);
        Object_141616530* pLocal7 = pArg1->pC0;
        sub_0000000141617540(pLocal7, nLocal6);
    }
    Update(pArg1);
}
