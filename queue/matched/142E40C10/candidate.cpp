// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E40C10;
struct Object_142E40C10_1;
struct Object_142E40C10_2;
struct Object_142E40C10_3;
struct Object_142E40C10_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x53];
    unsigned char n5C;                      // 0x5C
};
struct Object_142E40C10_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
};
struct Object_142E40C10_1
{
    void* _unk0x00[2];
};
struct Object_142E40C10
{
    char _unk0x00[0x10];
};

extern char g_0000000149A68AA8[];   // 0x0000000149A68AA8
extern unsigned char g_000000014B0222F0;   // 0x000000014B0222F0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
bool sub_0000000142DECFD0(void*, void*);   // 0x0000000142DECFD0
void* sub_0000000142DF2120(void*);   // 0x0000000142DF2120
bool sub_0000000142DFDC30(void*);   // 0x0000000142DFDC30
int sub_0000000142E14C50(void*);   // 0x0000000142E14C50
int sub_0000000142E17FC0(void*);   // 0x0000000142E17FC0
void sub_0000000144646850(void*);   // 0x0000000144646850
void* sub_0000000144646AE0(void*);   // 0x0000000144646AE0
bool sub_000000014470EA70(void*, void*);   // 0x000000014470EA70
void sub_000000014470EC10(void*);   // 0x000000014470EC10
void sub_000000014470ED20(void*);   // 0x000000014470ED20

// 0x0000000142E40C10
bool sub_0000000142E40C10(Object_142E40C10_3* pArg1, void* pArg2)
{
    Object_142E40C10 tLocal1;
    static int s_n149A68AC4 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"TBillboardingBatchesManager::LateCull Dr"));
    Object_142E40C10_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A68AA8, 1);
    if (sub_0000000142DFDC30(pArg2))
    {
        bool bLocal3 = true;
        sub_000000014033AAB0(&tLocal2);
        return bLocal3;
    }
    Object_142E40C10_2* pLocal4 = (Object_142E40C10_2*)sub_0000000144646AE0(pArg2);
    void* pLocal5 = &pArg1->n08;
    if (sub_0000000142DECFD0(pLocal5, sub_0000000142DF2120(pArg2)))
    {
        if (pLocal4 && pArg1->n5C)
            sub_000000014470ED20(pLocal4);
        bool bLocal6 = true;
        sub_000000014033AAB0(&tLocal2);
        return bLocal6;
    }
    if (pLocal4)
    {
        sub_000000014470EC10(pLocal4);
        if ((unsigned int)sub_0000000142E14C50(pLocal4) > 1)
        {
            do
            {
                if (!g_000000014B0222F0 && pLocal4->Slot5())
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::_LateCullDrawRequest", 380, (void*)"!streamToRender->Empty()", (void*)"!streamToRender->Empty()", (void*)"!streamToRender->Empty()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B0222F0 = 1;
                    }
                }
            } while (0);
            if (sub_000000014470EA70(pLocal4, &pArg1->n08) && pArg1->n5C)
                sub_000000014470ED20(pLocal4);
        }
        sub_0000000144646850(pArg2);
        bool bLocal7 = !sub_0000000142E17FC0(pArg2);
        sub_000000014033AAB0(&tLocal2);
        return bLocal7;
    }
    bool bLocal8 = false;
    sub_000000014033AAB0(&tLocal2);
    return bLocal8;
}
