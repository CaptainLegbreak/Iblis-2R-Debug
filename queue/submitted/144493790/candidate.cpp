// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144493790;
struct Object_144493790_1;
struct Object_144493790_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x24];
    void* p38;                              // 0x38
};
struct Object_144493790
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x24];
    void* p38;                              // 0x38
};

extern char g_0000000149CB8A10[];   // 0x0000000149CB8A10
extern char g_0000000149CB8AA0[];   // 0x0000000149CB8AA0
extern char g_0000000149CB8AF0[];   // 0x0000000149CB8AF0
extern char g_0000000149CB8B80[];   // 0x0000000149CB8B80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000144493CE0(void*, int, void*, int, int, int);   // 0x0000000144493CE0

// 0x0000000144493790
void* sub_0000000144493790(Object_144493790* pArg1, Object_144493790_1* pArg2)
{
    (void)(pArg1->n08 == pArg2->n08 || (_wassert((wchar_t const*)g_0000000149CB8AA0, (wchar_t const*)g_0000000149CB8A10, 180), 0));
    (void)(pArg1->n0C == pArg2->n0C || (_wassert((wchar_t const*)g_0000000149CB8B80, (wchar_t const*)g_0000000149CB8AF0, 181), 0));
    return sub_0000000144493CE0(pArg1->p38, pArg1->n10, pArg2->p38, pArg2->n10, pArg1->n08, pArg1->n0C);
}
