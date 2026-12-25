// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144AC79B0)(void*, void*, void*);
struct Object_144AC79B0;
struct Object_144AC79B0_1;
struct Object_144AC79B0_2;
struct Object_144AC79B0_3;
struct Object_144AC79B0_3
{
    char _unk0x00[0x28];
};
struct Object_144AC79B0_2
{
    void* _unk0x00[8];
};
struct Object_144AC79B0_1
{
    char _unk0x00[0x8];
    Fn_144AC79B0 p08;                       // 0x08
};
struct Object_144AC79B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149083E02[];   // 0x0000000149083E02
int sub_0000000144A376B0(void*);   // 0x0000000144A376B0
void sub_0000000144AC37F0(void*, unsigned char);   // 0x0000000144AC37F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144AC4EB0(void*, void*, void*);   // 0x0000000144AC4EB0
void* sub_0000000144ACA5F0(void*, void*);   // 0x0000000144ACA5F0
void* sub_0000000144ACD9F0(void*, void*, void*, void*, void*);   // 0x0000000144ACD9F0
void sub_0000000144AD2020(void*);   // 0x0000000144AD2020
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0

// 0x0000000144AC79B0
void sub_0000000144AC79B0(Object_144AC79B0* pArg1, void* pArg2)
{
    if (!sub_0000000144A376B0(pArg1))
        return;
    int nLocal1 = 0;
    Object_144AC79B0_1** pLocal2 = (Object_144AC79B0_1**)sub_0000000144AD2EF0(&pArg1->n10);
    Fn_144AC79B0 pLocal3 = (*pLocal2)->p08;
    Object_144AC79B0_2 tLocal4;
    Object_144AC79B0_2* pLocal5 = &tLocal4;
    Object_144AC79B0* pLocal6 = pArg1;
    void* pLocal7 = (void*)sub_0000000144AC4EB0;
    Object_144AC79B0_3 tLocal8;
    sub_0000000144ACA5F0(&tLocal8, sub_0000000144ACD9F0(pLocal5, &pLocal7, &pLocal6, pArg2, g_0000000149083E02));
    pLocal3(pLocal2, &tLocal8, &nLocal1);
    sub_0000000144AD2020(&tLocal8);
    if (nLocal1 == 1)
        sub_0000000144AC37F0(pArg1, 0);
}
