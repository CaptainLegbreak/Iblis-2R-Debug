// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_1430B5D20;
struct Owner_1409143E0;
struct Object_1430B5D20
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

extern char g_000000014B0277C0[];   // 0x000000014B0277C0
extern char g_000000014B027A28[];   // 0x000000014B027A28
extern char g_000000014B027A40[];   // 0x000000014B027A40
extern char g_000000014B027CA8[];   // 0x000000014B027CA8
extern char g_000000014B027CE0[];   // 0x000000014B027CE0
extern char g_000000014B027D00[];   // 0x000000014B027D00
extern void* g_000000014B027F68;   // 0x000000014B027F68
extern void* g_000000014B027F70;   // 0x000000014B027F70
extern void* g_000000014B027F78;   // 0x000000014B027F78
extern void* g_000000014B027F80;   // 0x000000014B027F80
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC05D0(void*, void*);   // 0x0000000142EC05D0
void* sub_00000001430BACF0(void*, int);   // 0x00000001430BACF0
void* sub_00000001430BAD40(void*, int);   // 0x00000001430BAD40
void sub_00000001430BBBB0(void*);   // 0x00000001430BBBB0
void sub_00000001430BBBE0(void*);   // 0x00000001430BBBE0
void sub_00000001430D3800(Owner_1409143E0*);   // 0x00000001430D3800
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430B5D20
void* sub_00000001430B5D20(Object_1430B5D20* pArg1)
{
    void* pLocal1;
    sub_0000000142C86FC0(&pLocal1, nullptr);
    ((Object_1412CFB90*)g_000000014B027A28)->operator=(&pLocal1);
    sub_00000001410668D0(&pLocal1);
    void* pLocal2 = &pArg1->n348;
    sub_0000000142EC05D0(pLocal2, g_000000014B027F70);
    g_000000014B027F70 = nullptr;
    void* pLocal3 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal3, g_000000014B027F68);
    g_000000014B027F68 = nullptr;
    void* pLocal4 = &pArg1->n348;
    sub_0000000142EC05D0(pLocal4, g_000000014B027F80);
    g_000000014B027F80 = nullptr;
    void* pLocal5 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal5, g_000000014B027F78);
    g_000000014B027F78 = nullptr;
    sub_00000001430D3800((Owner_1409143E0*)g_000000014B0277C0);
    sub_00000001430D3800((Owner_1409143E0*)g_000000014B027D00);
    sub_00000001430D3800((Owner_1409143E0*)g_000000014B027A40);
    sub_00000001430BBBE0(g_000000014B027CA8);
    sub_00000001430BAD40(g_000000014B027CA8, 0);
    sub_00000001430BBBB0(g_000000014B027CE0);
    return sub_00000001430BACF0(g_000000014B027CE0, 0);
}
