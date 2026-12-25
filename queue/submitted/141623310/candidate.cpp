// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_141623310;
struct Object_141623310_1;
struct Object_14162A300;
struct PanelManager;
struct Object_141623310_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141623310
{
    void* _unk0x00[3];
};
struct PanelManager
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                      // 0x88
};

extern char g_0000000145FB2EC0[];   // 0x0000000145FB2EC0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_0000000141597760(void*);   // 0x0000000141597760
void* sub_00000001415B2C90(void*, void*);   // 0x00000001415B2C90
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
void* sub_000000014162A300(Object_14162A300*, Object_14162A300*, void**, unsigned char);   // 0x000000014162A300
void* sub_000000014162F2F0(void*);   // 0x000000014162F2F0
void sub_000000014162F470(void*);   // 0x000000014162F470
bool sub_000000014162F5C0(void*);   // 0x000000014162F5C0
void* sub_000000014162F640(void*);   // 0x000000014162F640
void* sub_000000014162F7D0(void***, void**, void*);   // 0x000000014162F7D0

// 0x0000000141623310
void AddQueuedChildren(PanelManager* pArg1)
{
    Object_141623310 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FB2EC0, 1);
    void* pLocal2 = &pArg1->n88;
    void** pLocal3 = (void**)sub_000000014162F2F0(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014162F640(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        Object_141623310_1 tLocal6 = {};
        unsigned char nLocal7 = tLocal6.n00;
        unsigned char nLocal8 = nLocal7;
        Object_14162A300* pLocal9 = (Object_14162A300*)sub_000000014072C3E0(&pArg1->n58);
        Object_14162A300* pLocal10 = (Object_14162A300*)sub_000000014072C3C0(&pArg1->n58);
        void* pLocal11 = sub_000000014162A300(pLocal10, pLocal9, &pLocal5, nLocal8);
        void* pLocal12 = &pArg1->n58;
        void* pLocal13;
        sub_000000014162F7D0((void***)pLocal12, (void**)pLocal11, sub_00000001415B2C90(&pLocal13, pLocal5));
        sub_0000000141597760(&pLocal13);
    }
    if (!sub_000000014162F5C0(&pArg1->n88))
    {
        D2UIManagerStrc* pLocal14 = sub_000000014158F8B0();
        sub_00000001415CD220(pLocal14, 1);
    }
    sub_000000014162F470(&pArg1->n88);
    sub_000000014033AAB0(&tLocal1);
}
