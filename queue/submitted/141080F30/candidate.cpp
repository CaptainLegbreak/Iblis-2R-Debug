// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141080F30;
struct Object_141080F30_1;
struct TranslationManager;
struct Object_141080F30_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_141080F30
{
    void* _unk0x00[2];
};

extern char g_0000000145DFBB20[];   // 0x0000000145DFBB20
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014109A580(void*);   // 0x000000014109A580
void* sub_000000014109B540(void*);   // 0x000000014109B540

// 0x0000000141080F30
void GameInit(TranslationManager* pArg1, void* pArg2)
{
    Object_141080F30 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145DFBB20, 1);
    TranslationManager* pLocal2 = pArg1;
    Object_141080F30_1** pLocal3 = (Object_141080F30_1**)sub_000000014109A580(pLocal2);
    for (Object_141080F30_1** pLocal4 = (Object_141080F30_1**)sub_000000014109B540(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_141080F30_1* pLocal5 = *pLocal3;
        pLocal5->Slot3();
    }
    sub_000000014033AAB0(&tLocal1);
}
