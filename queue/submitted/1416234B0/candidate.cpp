// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416234B0;
struct Object_1416234B0_1;
struct PanelManager;
struct Object_1416234B0_1
{
    char _unk0x00[0x8];
};
struct Object_1416234B0
{
    void* _unk0x00[2];
};
struct PanelManager
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x47];
    unsigned char nA0;                      // 0xA0
};

extern char g_0000000145FB2EE8[];   // 0x0000000145FB2EE8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void sub_0000000141597760(void*);   // 0x0000000141597760
void* sub_00000001415B3710(void*);   // 0x00000001415B3710
void* sub_00000001415B39A0(void*, void*);   // 0x00000001415B39A0
void* sub_00000001415B5410(void*, void*);   // 0x00000001415B5410
void* sub_000000014162F2F0(void*);   // 0x000000014162F2F0
void sub_000000014162F470(void*);   // 0x000000014162F470
void* sub_000000014162F640(void*);   // 0x000000014162F640

// 0x00000001416234B0
void DeleteQueuedChildren(PanelManager* pArg1)
{
    Object_1416234B0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FB2EE8, 1);
    void* pLocal2 = &pArg1->nA0;
    void** pLocal3 = (void**)sub_000000014162F2F0(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014162F640(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        void* pLocal6 = &pArg1->n58;
        Object_1416234B0_1* pLocal7 = (Object_1416234B0_1*)sub_000000014072C3C0(pLocal6);
        for (Object_1416234B0_1* pLocal8 = (Object_1416234B0_1*)sub_000000014072C3E0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            Object_1416234B0_1* pLocal9 = pLocal7;
            if (sub_000000014072C410(pLocal9) == pLocal5)
            {
                void* pLocal10;
                sub_00000001415B39A0(&pLocal10, sub_00000001415B3710(pLocal9));
                void* pLocal11 = &pArg1->n58;
                sub_00000001415B5410(pLocal11, pLocal9);
                sub_0000000141597760(&pLocal10);
                break;
                sub_0000000141597760(&pLocal10);
            }
        }
    }
    sub_000000014162F470(&pArg1->nA0);
    sub_000000014033AAB0(&tLocal1);
}
