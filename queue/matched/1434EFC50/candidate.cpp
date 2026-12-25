// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1434EFC50)(void*, void*, int, int, void*);
struct Object_1434EFC50;
struct Object_1434EFC50_1;
struct Object_1434F07B0;
struct sub_000000014033A950_Object;
struct Object_1434EFC50_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x10F];
    int n134;                               // 0x134
};
struct Object_1434EFC50
{
    void* _unk0x00[3];
};

extern char g_000000014B07A188[];   // 0x000000014B07A188
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_0000000140903B90(long long);   // 0x0000000140903B90
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_00000001434F07B0(Object_1434F07B0*);   // 0x00000001434F07B0
void sub_00000001434F07F0(void*);   // 0x00000001434F07F0
void* sub_00000001434FAC00(void*);   // 0x00000001434FAC00
void sub_00000001434FB8F0(void*);   // 0x00000001434FB8F0
void* sub_00000001434FD3D0(void*);   // 0x00000001434FD3D0
void* sub_00000001434FE1E0(void*, void*);   // 0x00000001434FE1E0
void* sub_00000001434FF0F0(void*);   // 0x00000001434FF0F0
void* sub_00000001434FF210(void*);   // 0x00000001434FF210
void sub_00000001434FF7F0(void*, void*);   // 0x00000001434FF7F0

// 0x00000001434EFC50
void sub_00000001434EFC50(Fn_1434EFC50 pArg1, void* pArg2)
{
    Object_1434EFC50 tLocal1;
    sub_00000001434FAC00(&tLocal1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014B07A188);
    Object_1434F07B0* pLocal3 = (Object_1434F07B0*)sub_00000001434FD3D0(g_000000014B07A1B0);
    for (Object_1434F07B0* pLocal4 = nullptr; (sub_0000000140903B90((long long)pLocal3) ? 0 : (pLocal4 = (Object_1434F07B0*)sub_00000001434FE1E0(g_000000014B07A1B0, pLocal3), 1)) != 0; pLocal3 = pLocal4)
    {
        sub_00000001434F07B0(pLocal3);
        sub_00000001434FF7F0(&tLocal1, &pLocal3);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    Object_1434EFC50* pLocal5 = &tLocal1;
    Object_1434EFC50_1** pLocal6 = (Object_1434EFC50_1**)sub_00000001434FF0F0(pLocal5);
    for (Object_1434EFC50_1** pLocal7 = (Object_1434EFC50_1**)sub_00000001434FF210(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_1434EFC50_1* pLocal8 = *pLocal6;
        if (!pArg1(pLocal8, &pLocal8->n24, pLocal8->n134, sub_0000000142A22140(&pLocal8->n20), pArg2))
            break;
    }
    void* pLocal9;
    sub_0000000140339D20(&pLocal9, g_000000014B07A188);
    Object_1434EFC50* pLocal10 = &tLocal1;
    void** pLocal11 = (void**)sub_00000001434FF0F0(pLocal10);
    for (void** pLocal12 = (void**)sub_00000001434FF210(pLocal10); pLocal11 != pLocal12; ++pLocal11)
    {
        void* pLocal13 = *pLocal11;
        sub_00000001434F07F0(pLocal13);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal9));
    sub_00000001434FB8F0(&tLocal1);
}
