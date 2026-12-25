// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F30A0;
struct Object_1444F30A0
{
    char _unk0x00[0x160];
    int n160;                               // 0x160
    int n164;                               // 0x164
    char _unk0x168[0x18];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x43A0];
    int n4528;                              // 0x4528
    int n452C;                              // 0x452C
};

extern char g_0000000149CBF090[];   // 0x0000000149CBF090
extern char g_0000000149CBF130[];   // 0x0000000149CBF130
extern char g_0000000149CBF170[];   // 0x0000000149CBF170
extern char g_0000000149CBF210[];   // 0x0000000149CBF210
extern char g_0000000149CBF280[];   // 0x0000000149CBF280
extern char g_0000000149CBF320[];   // 0x0000000149CBF320
extern char g_0000000149CBF390[];   // 0x0000000149CBF390
extern char g_0000000149CBF430[];   // 0x0000000149CBF430
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F30A0
void sub_00000001444F30A0(Object_1444F30A0* pArg1, void* pArg2)
{
    if (pArg1->n4528 >= 2)
    {
        (void)(pArg1->n452C > 8 || (_wassert((wchar_t const*)g_0000000149CBF130, (wchar_t const*)g_0000000149CBF090, 1022), 0));
        sub_000000014450DA10(pArg2, pArg1->n452C == 10 ? 0 : 1);
    }
    sub_000000014450DB20(pArg2, pArg1->n160, 3);
    if (pArg1->n160 != 7)
    {
        sub_000000014450DA10(pArg2, pArg1->n164);
        if (pArg1->n4528 == 1 || pArg1->n4528 == 3)
        {
            (void)(pArg1->n180 != 1 || pArg1->n184 != 1 || (_wassert((wchar_t const*)g_0000000149CBF210, (wchar_t const*)g_0000000149CBF170, 0x406), 0));
            sub_000000014450DA10(pArg2, pArg1->n180);
            sub_000000014450DA10(pArg2, pArg1->n184);
            sub_000000014450DA10(pArg2, 0);
        }
        else
            (void)(pArg1->n180 == 1 && pArg1->n184 == 1 || (_wassert((wchar_t const*)g_0000000149CBF320, (wchar_t const*)g_0000000149CBF280, 0x40B), 0));
        return;
    }
    (void)(pArg1->n4528 == 1 || pArg1->n4528 == 3 || (_wassert((wchar_t const*)g_0000000149CBF430, (wchar_t const*)g_0000000149CBF390, 0x40E), 0));
    sub_000000014450DA10(pArg2, 0);
}
