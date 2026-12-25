// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF4510;
struct Object_142DF4510_1;
struct Object_142DF4510_2;
struct Object_142DF4510_3;
struct Object_142DF4510_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*);
};
struct Object_142DF4510_2
{
    void* _unk0x00[2];
};
struct Object_142DF4510_1
{
    void* _unk0x00[2];
};
struct Object_142DF4510
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
};

extern unsigned char g_000000014B021E8C;   // 0x000000014B021E8C
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void sub_0000000141CEA510(void*);   // 0x0000000141CEA510
bool sub_0000000142DE60F0(void*, void*);   // 0x0000000142DE60F0
void* sub_0000000142DE91C0(void*);   // 0x0000000142DE91C0
void* sub_0000000142DE9A30(void*);   // 0x0000000142DE9A30
void sub_0000000142DF3D00(void*);   // 0x0000000142DF3D00
void sub_0000000142DF3D80(void*);   // 0x0000000142DF3D80
void* sub_0000000142E680E0(void*, void*);   // 0x0000000142E680E0
void* sub_0000000142E696D0(void*, void*);   // 0x0000000142E696D0

// 0x0000000142DF4510
void sub_0000000142DF4510(Object_142DF4510* pArg1, void* pArg2)
{
    sub_0000000142DF3D00(&pArg1->n28);
    void* pLocal1 = &pArg1->n60;
    Object_142DF4510_1 tLocal2;
    sub_0000000142E680E0(pLocal1, &tLocal2);
    Object_142DF4510_2 tLocal3;
    sub_0000000142E696D0(pLocal1, &tLocal3);
    for (; sub_0000000142DE60F0(&tLocal2, &tLocal3); sub_0000000142DE9A30(&tLocal2))
    {
        Object_142DF4510_3* pLocal4 = *(Object_142DF4510_3**)sub_0000000142DE91C0(&tLocal2);
        do
        {
            if (!g_000000014B021E8C && !pLocal4)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::Clear", 151, (void*)"batch != null", (void*)"batch != null", (void*)"batch != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E8C = 1;
                }
            }
        } while (0);
        pLocal4->Slot7(pArg2);
    }
    sub_0000000142DF3D80(&pArg1->n38);
    sub_0000000141CEA510(&pArg1->n48);
}
