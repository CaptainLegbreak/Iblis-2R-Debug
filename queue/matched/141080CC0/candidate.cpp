// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141080CC0;
struct Object_141080CC0_1;
struct TranslationManager;
struct Object_141080CC0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(float);
};
struct Object_141080CC0
{
    void* _unk0x00[3];
};
struct TranslationManager
{
    void DrawDebugTools();   // 0x0000000141080AE0
};

extern char g_0000000145DFBAA8[];   // 0x0000000145DFBAA8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014108FB70(void*);   // 0x000000014108FB70
void sub_0000000141092C40(void*);   // 0x0000000141092C40
void* sub_000000014109A580(void*);   // 0x000000014109A580
void* sub_000000014109B540(void*);   // 0x000000014109B540
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_000000014149DFB0(void*, float);   // 0x000000014149DFB0

// 0x0000000141080CC0
void RenderTick(TranslationManager* pArg1, float fArg2)
{
    Object_141080CC0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145DFBAA8, 1);
    void* pLocal2;
    sub_000000014108FB70(&pLocal2);
    pArg1->DrawDebugTools();
    void* pLocal3 = sub_000000014149D1E0();
    sub_000000014149DFB0(pLocal3, fArg2);
    TranslationManager* pLocal4 = pArg1;
    Object_141080CC0_1** pLocal5 = (Object_141080CC0_1**)sub_000000014109A580(pLocal4);
    for (Object_141080CC0_1** pLocal6 = (Object_141080CC0_1**)sub_000000014109B540(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_141080CC0_1* pLocal7 = *pLocal5;
        pLocal7->Slot6(fArg2);
    }
    sub_0000000141092C40(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
