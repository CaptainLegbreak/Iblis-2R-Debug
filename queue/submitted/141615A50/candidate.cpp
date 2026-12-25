// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_141615A50;
struct Object_141615A50_1;
struct Object_141615A50_2;
struct Object_141615A50_3;
struct Widget;
struct Object_141615A50_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141615A50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141615A50_1
{
    void* _unk0x00[2];
};
struct Object_141615A50
{
    char _unk0x00[0x90];
    Widget* p90;                            // 0x90
};
struct Object_14041E630
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Widget
{
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0

// 0x0000000141615A50
void* sub_0000000141615A50(Object_141615A50* pArg1, Object_141615A50_3* pArg2)
{
    Widget* pLocal1 = pArg1->p90;
    Object_141615A50_1 tLocal2;
    Object_14041E630_1* pLocal3 = (Object_14041E630_1*)pLocal1->GetBoundingRectOfChildren(&tLocal2);
    Object_14041E630 tLocal4;
    sub_000000014041E630(pLocal3, &tLocal4);
    Object_141615A50_2 tLocal5;
    sub_000000014069E4D0(pArg1, &tLocal5);
    int nLocal6 = tLocal4.n00 - tLocal5.n00;
    int nLocal7 = 0;
    pArg2->n00 = *(int*)sub_00000001403BE2E0(&nLocal7, &nLocal6);
    int nLocal8 = tLocal4.n04 - tLocal5.n04;
    int nLocal9 = 0;
    pArg2->n04 = *(int*)sub_00000001403BE2E0(&nLocal9, &nLocal8);
    return pArg2;
}
