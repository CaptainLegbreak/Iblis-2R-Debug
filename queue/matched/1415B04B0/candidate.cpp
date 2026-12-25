// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B04B0;
struct Object_1415B04B0_1;
struct Object_1415B5A30_This;
struct Widget;
struct Object_1415B5A30_This
{
    void* sub_00000001415B5A30(void*);   // 0x00000001415B5A30
    char _unk0x00[0x8];
};
struct Object_1415B04B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1415B04B0
{
    void* _unk0x00[3];
};
struct Widget
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

extern char g_0000000145FA1928[];   // 0x0000000145FA1928
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
bool sub_00000001415B2D20(void*, void*);   // 0x00000001415B2D20
void* sub_00000001415B3DC0(void*);   // 0x00000001415B3DC0
void* sub_00000001415B3E30(void*);   // 0x00000001415B3E30
void* sub_00000001415B5960(void*, void*);   // 0x00000001415B5960

// 0x00000001415B04B0
void OnMessage(Widget* pArg1, void* pArg2)
{
    Object_1415B04B0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FA1928, 1);
    if (sub_000000014040F370(pArg1))
    {
        void* pLocal2 = &pArg1->n58;
        void* pLocal3;
        sub_00000001415B5960(pLocal2, &pLocal3);
        void* pLocal4;
        for (; sub_00000001415B2D20(&pLocal3, ((Object_1415B5A30_This*)(&pArg1->n58))->sub_00000001415B5A30(&pLocal4)); sub_00000001415B3E30(&pLocal3))
        {
            void* pLocal5 = sub_00000001415B3DC0(&pLocal3);
            if (sub_000000014040F370(sub_000000014069DE00(pLocal5)))
            {
                Object_1415B04B0_1* pLocal6 = (Object_1415B04B0_1*)sub_000000014069DE00(pLocal5);
                pLocal6->Slot4(pArg2);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
