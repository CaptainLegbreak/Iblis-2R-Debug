// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D4FE0;
struct Object_1443D4FE0_1;
struct Object_1443D91F0;
struct Object_1443D9A30;
struct Object_1443D4FE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1443D4FE0
{
    char _unk0x00[0x10];
};
struct Object_1443D91F0
{
    char _unk0x00[0x1CB6C];
    int n1CB6C;                             // 0x1CB6C
    int n1CB70;                             // 0x1CB70
    char _unk0x1CB74[0x30];
    int n1CBA4;                             // 0x1CBA4
    char _unk0x1CBA8[0x188];
    void* p1CD30;                           // 0x1CD30
    char _unk0x1CD38[0x6E78];
    void* p23BB0;                           // 0x23BB0
    int n23BB8;                             // 0x23BB8
    char _unk0x23BBC[0x29C];
    long long n23E58;                       // 0x23E58
};

extern char g_0000000149CB3BA0[];   // 0x0000000149CB3BA0
extern char g_0000000149CB3C30[];   // 0x0000000149CB3C30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443D8420(void*);   // 0x00000001443D8420
void sub_00000001443D8450(void*);   // 0x00000001443D8450
void* sub_00000001443D8480(void*);   // 0x00000001443D8480
void sub_00000001443D91F0(Object_1443D91F0*);   // 0x00000001443D91F0
void sub_00000001443D9A30(Object_1443D9A30*);   // 0x00000001443D9A30
int sub_00000001443EBB20(void*, void*, void*, void*, int, void*);   // 0x00000001443EBB20

// 0x00000001443D4FE0
int sub_00000001443D4FE0(Object_1443D91F0* pArg1, int nArg2, Object_1443D4FE0_1* pArg3, void* pArg4, void* pArg5)
{
    int nLocal1 = 0;
    Object_1443D4FE0 tLocal2;
    sub_00000001443D8420(&tLocal2);
    if (pArg3->n00 != pArg1->n1CB6C || pArg3->n04 != pArg1->n1CB70)
    {
        (void)(pArg1->n1CBA4 < 2 || (_wassert((wchar_t const*)g_0000000149CB3C30, (wchar_t const*)g_0000000149CB3BA0, 0x128A), 0));
        sub_00000001443D91F0(pArg1);
        sub_00000001443D9A30((Object_1443D9A30*)pArg1);
    }
    if (sub_00000001443EBB20(pArg1->p1CD30, pArg3, pArg4, pArg5, nArg2, pArg1->n23BB8 != 0 ? pArg1->p23BB0 : nullptr))
        nLocal1 = -1;
    sub_00000001443D8450(&tLocal2);
    pArg1->n23E58 = (long long)sub_00000001443D8480(&tLocal2) + pArg1->n23E58;
    return nLocal1;
}
