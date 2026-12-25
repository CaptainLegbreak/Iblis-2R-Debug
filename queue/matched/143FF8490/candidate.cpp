// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF8490;
struct Object_143FF8490_1;
struct Object_143FF8490_2;
struct Object_143FF8490_3;
struct Object_143FF8490_4;
struct Object_143FF8490_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_143FF8490_3
{
    void* _unk0x00[3];
};
struct Object_143FF8490_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143FF8490_1
{
    char _unk0x00[0x8];
};
struct Object_143FF8490
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};

extern unsigned char g_0000000149DC7390;   // 0x0000000149DC7390
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void Draw(void*);   // 0x00000001415B0380
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B1E30(void*);   // 0x00000001415B1E30
void* sub_00000001415B3A50(void*, void*);   // 0x00000001415B3A50
void* sub_0000000143FF9A90(void*, void*, void*, unsigned char);   // 0x0000000143FF9A90

// 0x0000000143FF8490
void sub_0000000143FF8490(Object_143FF8490* pArg1)
{
    if (g_0000000149DC7390)
    {
        void* pLocal1;
        sub_00000001415B1E30(sub_00000001415B3A50(&pLocal1, &pArg1->n1F8));
    }
    int nLocal2 = -sub_000000014069E540(&pArg1->n1F8);
    int nLocal3 = nLocal2 + sub_00000001408DC000(pArg1);
    void* pLocal4 = sub_00000001415991D0(sub_0000000141598490(&pArg1->n1F8));
    Object_143FF8490_1* pLocal5 = (Object_143FF8490_1*)sub_0000000141599280(sub_0000000141598490(&pArg1->n1F8));
    Object_143FF8490_2 tLocal6 = {};
    Object_143FF8490_1* pLocal7 = (Object_143FF8490_1*)sub_0000000143FF9A90(pLocal4, pLocal5, &nLocal2, tLocal6.n00);
    Object_143FF8490_3 tLocal9;
    void* pLocal10;
    for (Object_143FF8490_1* pLocal8 = pLocal7; pLocal8 != pLocal5 && sub_000000014041E670((pLocal10 = sub_000000014069DE00(pLocal8), GetRect(pLocal10, &tLocal9))) <= nLocal3; ++pLocal8)
    {
        Object_143FF8490_4* pLocal11 = (Object_143FF8490_4*)sub_000000014069DE00(pLocal8);
        pLocal11->Slot3();
    }
    Draw(pArg1);
}
