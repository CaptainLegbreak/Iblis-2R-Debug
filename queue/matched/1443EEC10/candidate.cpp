// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EEC10;
struct Object_1443EEC10_1;
struct Object_1443EEC10_2;
struct Object_1443EEC10_2
{
    char _unk0x00[0x1160];
    char c1160;                             // 0x1160
};
struct Object_1443EEC10_1
{
    char _unk0x00[0x1B0];
    Object_1443EEC10* p1B0;                 // 0x1B0
    Object_1443EEC10* p1B8;                 // 0x1B8
};
struct Object_1443EEC10
{
    char _unk0x00[0x8];
    char ac08[1];                           // 0x08
};

extern char g_0000000149CB4630[];   // 0x0000000149CB4630
extern char g_0000000149CB46D0[];   // 0x0000000149CB46D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443EEB90(void*);   // 0x00000001443EEB90
int sub_00000001443EEBD0(void*);   // 0x00000001443EEBD0

// 0x00000001443EEC10
int sub_00000001443EEC10(Object_1443EEC10_2* pArg1, Object_1443EEC10_1* pArg2)
{
    Object_1443EEC10* pLocal1 = pArg2->p1B8;
    Object_1443EEC10* pLocal2 = pArg2->p1B0;
    int nLocal3 = pLocal1 ? 1 : 0;
    int nLocal4 = pLocal2 ? 1 : 0;
    int nLocal5;
    if (nLocal3 != 0 && nLocal4 != 0)
    {
        if (!sub_00000001443EEBD0(pLocal1) && !sub_00000001443EEBD0(pLocal2))
            nLocal5 = (pLocal1->ac08[0] == pArg1->c1160 ? 1 : 0) ^ (pLocal2->ac08[0] == pArg1->c1160 ? 1 : 0);
        else if (!sub_00000001443EEBD0(pLocal1))
            nLocal5 = (pLocal1->ac08[0] != pArg1->c1160 && sub_00000001443EEB90(pLocal1) ? 0 : 1) + 2;
        else if (!sub_00000001443EEBD0(pLocal2))
            nLocal5 = (pLocal2->ac08[0] != pArg1->c1160 && sub_00000001443EEB90(pLocal2) ? 0 : 1) + 2;
        else
            nLocal5 = 4;
    }
    else if (nLocal3 != 0 || nLocal4 != 0)
    {
        Object_1443EEC10* pLocal6 = nLocal3 != 0 ? pLocal1 : pLocal2;
        if (!sub_00000001443EEBD0(pLocal6))
            nLocal5 = pLocal6->ac08[0] == pArg1->c1160 ? 1 : 0;
        else
            nLocal5 = 3;
    }
    else
        nLocal5 = 1;
    (void)(nLocal5 >= 0 && nLocal5 < 5 || (_wassert((wchar_t const*)g_0000000149CB46D0, (wchar_t const*)g_0000000149CB4630, 54), 0));
    return nLocal5;
}
