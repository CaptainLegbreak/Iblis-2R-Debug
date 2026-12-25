// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_1419E54C0;
struct Object_1419E54C0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140398240(void*, unsigned char);   // 0x0000000140398240
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void* sub_0000000141610730(void*);   // 0x0000000141610730
unsigned char sub_00000001419E4B50(LootFilterString*);   // 0x00000001419E4B50
void sub_00000001419E5090();   // 0x00000001419E5090
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void* bcGetFileSize(void*);   // 0x0000000143791470
int sub_00000001437917F0(void**, void*, int, int*);   // 0x00000001437917F0

// 0x00000001419E54C0
void sub_00000001419E54C0()
{
    if (sub_00000001403975D0(&g_000000014AF75448->n68) && !sub_00000001419E4B50((LootFilterString*)(&g_000000014AF75448->n68)))
        return;
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, sub_000000014033DC20(&g_000000014AF75448->n68), 2, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned int nLocal3 = (unsigned int)bcGetFileSize(&pLocal1);
    if (nLocal3 == 0)
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    void* pLocal4 = &g_000000014AF75448->n38;
    sub_0000000140336510(pLocal4, (void*)(unsigned long long)(nLocal3 + 1));
    void* pLocal5 = &g_000000014AF75448->n38;
    sub_0000000140480EA0(pLocal5, (void*)(unsigned long long)nLocal3);
    int nLocal6 = 0;
    int nLocal7 = sub_00000001437917F0(&pLocal1, sub_000000014033DF70(&g_000000014AF75448->n38), nLocal3, &nLocal6);
    if (!sub_000000014033AD30(&nLocal7))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    if (*(char*)sub_0000000141610730(&g_000000014AF75448->n38) != 10)
    {
        void* pLocal8 = &g_000000014AF75448->n38;
        sub_0000000140398240(pLocal8, 10);
    }
    sub_00000001419E5090();
    sub_0000000143790650(&pLocal1);
}
