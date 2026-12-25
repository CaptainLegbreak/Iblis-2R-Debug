// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1434EFA70)(void*, int, void*);
struct Object_1434EFA70;
struct Object_1434EFA70_1;
struct Object_1434F17C0;
struct sub_000000014033A950_Object;
struct Object_1434EFA70_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1434EFA70
{
    void* _unk0x00[3];
};

extern char g_000000014B07A190[];   // 0x000000014B07A190
extern char g_000000014B07A1A8[];   // 0x000000014B07A1A8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_0000000140903B90(long long);   // 0x0000000140903B90
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_00000001434F17C0(Object_1434F17C0*);   // 0x00000001434F17C0
void sub_00000001434F1800(void*);   // 0x00000001434F1800
void* sub_00000001434FAC30(void*);   // 0x00000001434FAC30
void sub_00000001434FB910(void*);   // 0x00000001434FB910
void* sub_00000001434FD400(void*);   // 0x00000001434FD400
void* sub_00000001434FE220(void*, void*);   // 0x00000001434FE220
void* sub_00000001434FF110(void*);   // 0x00000001434FF110
void* sub_00000001434FF240(void*);   // 0x00000001434FF240
void sub_00000001434FF920(void*, void*);   // 0x00000001434FF920

// 0x00000001434EFA70
void sub_00000001434EFA70(Fn_1434EFA70 pArg1, void* pArg2)
{
    Object_1434EFA70 tLocal1;
    sub_00000001434FAC30(&tLocal1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014B07A1A8);
    Object_1434F17C0* pLocal3 = (Object_1434F17C0*)sub_00000001434FD400(g_000000014B07A190);
    for (Object_1434F17C0* pLocal4 = nullptr; (sub_0000000140903B90((long long)pLocal3) ? 0 : (pLocal4 = (Object_1434F17C0*)sub_00000001434FE220(g_000000014B07A190, pLocal3), 1)) != 0; pLocal3 = pLocal4)
    {
        sub_00000001434F17C0(pLocal3);
        sub_00000001434FF920(&tLocal1, &pLocal3);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    Object_1434EFA70* pLocal5 = &tLocal1;
    Object_1434EFA70_1** pLocal6 = (Object_1434EFA70_1**)sub_00000001434FF110(pLocal5);
    for (Object_1434EFA70_1** pLocal7 = (Object_1434EFA70_1**)sub_00000001434FF240(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_1434EFA70_1* pLocal8 = *pLocal6;
        if (!pArg1(pLocal8, sub_0000000142A22140(&pLocal8->n18), pArg2))
            break;
    }
    void* pLocal9;
    sub_0000000140339D20(&pLocal9, g_000000014B07A1A8);
    Object_1434EFA70* pLocal10 = &tLocal1;
    void** pLocal11 = (void**)sub_00000001434FF110(pLocal10);
    for (void** pLocal12 = (void**)sub_00000001434FF240(pLocal10); pLocal11 != pLocal12; ++pLocal11)
    {
        void* pLocal13 = *pLocal11;
        sub_00000001434F1800(pLocal13);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal9));
    sub_00000001434FB910(&tLocal1);
}
