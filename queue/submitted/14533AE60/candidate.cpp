// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14533AE60)(void*, int, int, int, void*, short, short, short, void*, int, void*);
struct Object_14533AE60;
struct Object_14533AE60_1;
struct Object_14533AE60_2;
struct Object_14533AE60_2
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_14533AE60_1
{
    char _unk0x00[0x48];
    Fn_14533AE60 p48;                       // 0x48
    void* p50;                              // 0x50
};
struct Object_14533AE60
{
    char _unk0x00[0x400];
};

extern char g_0000000149CF53B0[];   // 0x0000000149CF53B0
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
int sub_000000014533CFF0(void*, void*);   // 0x000000014533CFF0
unsigned short sub_000000014533D120(void*, void*);   // 0x000000014533D120
int GetString_1413245F0(char const**, char*, char*, int);   // 0x000000014533D210
void* sub_000000014533D360(void*, void*, int);   // 0x000000014533D360

// 0x000000014533AE60
void sub_000000014533AE60(Object_14533AE60_1* pArg1, Object_14533AE60_2* pArg2, void* pArg3, void* pArg4)
{
    Object_14533AE60 tLocal1;
    GetString_1413245F0((char const**)(&pArg3), (char*)pArg4, (char*)(&tLocal1), 1009);
    unsigned short nLocal2 = sub_000000014533D120(&pArg3, pArg4);
    unsigned short nLocal3 = sub_000000014533D120(&pArg3, pArg4);
    unsigned short nLocal4 = sub_000000014533D120(&pArg3, pArg4);
    void* pLocal5 = sub_000000014533D360(&pArg3, pArg4, nLocal4);
    int nLocal6 = sub_000000014533CFF0(&pArg3, pArg4);
    if (!pArg3)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF53B0);
        return;
    }
    pArg1->p48(pArg1, pArg2->n1C, pArg2->n20, pArg2->n24, &tLocal1, nLocal2, nLocal3, nLocal4, pLocal5, nLocal6, pArg1->p50);
}
