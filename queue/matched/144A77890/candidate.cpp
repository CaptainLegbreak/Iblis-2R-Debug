// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A77F90;
struct Object_144A77890;
struct Object_144A77890_1;
struct Object_144A77890_2;
struct Object_144A77890_3;
struct Object_144A77890_4;
struct Object_144A77890
{
    long long _unk0x00[7];
};
struct Object_144A77890_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_144A77890_2
{
    void* _unk0x00[8];
};
struct Object_144A77890_3
{
    long long _unk0x00[5];
};
struct Object_144A77890_4
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
};

extern char g_000000014906323F[];   // 0x000000014906323F
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void sub_0000000144A77DD0(void*, int*, void*);   // 0x0000000144A77DD0
void sub_0000000144A77F90(void*, Object_144A77F90*, void*);   // 0x0000000144A77F90
void* sub_0000000144A797E0(void*, void*);   // 0x0000000144A797E0
void* sub_0000000144A7E710(void*, void*, void*, void*, void*);   // 0x0000000144A7E710
void* sub_0000000144A85BE0(void*);   // 0x0000000144A85BE0
void sub_0000000144A85F50(void*, void*);   // 0x0000000144A85F50
void sub_0000000144E70BE0(void*);   // 0x0000000144E70BE0
void sub_0000000144E70C30(void*);   // 0x0000000144E70C30
void sub_0000000144E75500(int, void*, void*, void*);   // 0x0000000144E75500

// 0x0000000144A77890
void sub_0000000144A77890(Object_144A77890_4* pArg1, Object_144A77890_1* pArg2, void* pArg3, void* pArg4)
{
    Object_144A77890 tLocal1;
    sub_0000000144E70BE0(&tLocal1);
    sub_0000000144A77F90(pArg1, (Object_144A77F90*)pArg2, &tLocal1);
    if (!sub_00000001403975D0(&pArg2->n80))
    {
        void* pLocal2 = sub_0000000144A85BE0(&tLocal1);
        sub_0000000144A85F50(pLocal2, &pArg2->n80);
    }
    Object_144A77890_2 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000144A77DD0;
    Object_144A77890_3 tLocal7;
    sub_0000000144A797E0(&tLocal7, sub_0000000144A7E710(pLocal3, &pLocal6, &pLocal5, g_000000014906323F, pArg3));
    sub_0000000144E75500(pArg1->n118, pArg4, &tLocal1, &tLocal7);
    sub_00000001447FF060(&tLocal7);
    sub_0000000144E70C30(&tLocal1);
}
