// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430B5AB0;
struct Object_1430B5AB0_1;
struct Object_1430D3660;
struct Object_1430B5AB0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1430B5AB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern char g_000000014B0277C0[];   // 0x000000014B0277C0
extern char g_000000014B027A28[];   // 0x000000014B027A28
extern char g_000000014B027A40[];   // 0x000000014B027A40
extern char g_000000014B027D00[];   // 0x000000014B027D00
extern void* g_000000014B027F68;   // 0x000000014B027F68
extern void* g_000000014B027F78;   // 0x000000014B027F78
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
void sub_0000000142EF5D50(void*, void*, unsigned char, unsigned char);   // 0x0000000142EF5D50
void sub_0000000142EF5EA0(void*, void*);   // 0x0000000142EF5EA0
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void sub_00000001430D3660(Object_1430D3660*, void*);   // 0x00000001430D3660

// 0x00000001430B5AB0
void sub_00000001430B5AB0(Object_142EF9930** pArg1)
{
    Object_142EF9930* pLocal1 = *pArg1;
    sub_0000000142EF4E30(pLocal1, -1, (char const*)"Fluid Simulation");
    void* pLocal2 = sub_0000000142EF8B50();
    Object_142EF9930* pLocal3 = *pArg1;
    sub_0000000142EF9590(pLocal2, pLocal3, (void*)"Fluid Simulation", nullptr, 0);
    Object_142EF9930* pLocal4 = *pArg1;
    sub_0000000142EF5D50(pLocal4, g_000000014B027F68, 7, 10);
    sub_00000001430D3660((Object_1430D3660*)g_000000014B0277C0, pArg1);
    Object_142EF9930* pLocal5 = *pArg1;
    sub_0000000142EF5EA0(pLocal5, g_000000014B027F68);
    Object_142EF9930* pLocal6 = *pArg1;
    sub_0000000142EF5D50(pLocal6, g_000000014B027F78, 7, 10);
    sub_00000001430D3660((Object_1430D3660*)g_000000014B027D00, pArg1);
    Object_142EF9930* pLocal7 = *pArg1;
    sub_0000000142EF5EA0(pLocal7, g_000000014B027F78);
    Object_142EF9930* pLocal8 = *pArg1;
    void* pLocal9 = ((Object_1430B5AB0*)sub_000000014106B4B0(g_000000014B027A28))->p08;
    sub_0000000142EF5C00(pLocal8, pLocal9, 5, 8, -1);
    sub_00000001430D3660((Object_1430D3660*)g_000000014B027A40, pArg1);
    Object_142EF9930* pLocal10 = *pArg1;
    void* pLocal11 = ((Object_1430B5AB0_1*)sub_000000014106B4B0(g_000000014B027A28))->p08;
    sub_0000000142EF5C00(pLocal10, pLocal11, 8, 5, -1);
    Object_142EF9930* pLocal12 = *pArg1;
    sub_0000000142EF5D50(pLocal12, g_000000014B027F68, 10, 7);
    Object_142EF9930* pLocal13 = *pArg1;
    sub_0000000142EF5D50(pLocal13, g_000000014B027F78, 10, 7);
    Object_142EF9930_1* pLocal14 = (Object_142EF9930_1*)sub_0000000142EF8B50();
    Object_142EF9930* pLocal15 = *pArg1;
    sub_0000000142EF9930(pLocal14, pLocal15);
    sub_0000000142EF4D80(*pArg1);
}
