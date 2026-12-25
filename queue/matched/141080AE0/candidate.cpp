// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_141080AE0;
struct Object_141080AE0_1;
struct TranslationManager;
struct Object_141080AE0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
};
struct Object_141080AE0
{
    void* _unk0x00[3];
};
struct TranslationManager
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};

extern char g_0000000145DFBA80[];   // 0x0000000145DFBA80
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014109A580(void*);   // 0x000000014109A580
void* sub_000000014109B540(void*);   // 0x000000014109B540
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(void*, int);   // 0x0000000142995050

// 0x0000000141080AE0
void DrawDebugTools(TranslationManager* pArg1)
{
    Object_141080AE0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145DFBA80, 1);
    if (pArg1->nF8)
    {
        void* pLocal2;
        sub_0000000142995050(sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 6e+02f, 4e+02f), 4);
        if (sub_0000000142991060((void*)"Translation Tools", &pArg1->nF8, 0))
        {
            TranslationManager* pLocal3 = pArg1;
            Object_141080AE0_1** pLocal4 = (Object_141080AE0_1**)sub_000000014109A580(pLocal3);
            for (Object_141080AE0_1** pLocal5 = (Object_141080AE0_1**)sub_000000014109B540(pLocal3); pLocal4 != pLocal5; ++pLocal4)
            {
                Object_141080AE0_1* pLocal6 = *pLocal4;
                pLocal6->Slot9();
            }
        }
        sub_0000000142994530();
    }
    sub_000000014033AAB0(&tLocal1);
}
