// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBBDC0;
struct Object_142FBBDC0_1;
struct Object_142FBBDC0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_142FBBDC0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000147B8C12A[];   // 0x0000000147B8C12A
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142FAB7E0(void*, void*, void*, void*);   // 0x0000000142FAB7E0
void* sub_0000000142BB6530(void*, void*);   // 0x0000000142BB6530
void* sub_0000000142FBD4B0(void*, void*);   // 0x0000000142FBD4B0
void* sub_0000000142CD38F0(void*, void*);   // 0x0000000142CD38F0
bool sub_0000000142FBDD10(void*);   // 0x0000000142FBDD10
void* sub_0000000142FBE020(void*, void*, void*);   // 0x0000000142FBE020
void* sub_0000000142FBE200(void*, void*);   // 0x0000000142FBE200
void* sub_0000000142FBE490(void*, void*);   // 0x0000000142FBE490
void sub_0000000142FBE620(void*);   // 0x0000000142FBE620
void* sub_0000000142FBEA00(void*, void*);   // 0x0000000142FBEA00

// 0x0000000142FBBDC0
void* sub_0000000142FBBDC0(Object_142FBBDC0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142FBE490(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142BB6530(&nLocal3, sub_0000000142CD38F0(pArg1, &nLocal2));
    sub_0000000142FBE620(pArg1);
    Object_142FBBDC0_1** pLocal4 = (Object_142FBBDC0_1**)sub_0000000142FBE200(pArg1, sub_0000000142FBD4B0(&nLocal1, pArg2));
    Object_142FBBDC0_1** pLocal5 = (Object_142FBBDC0_1**)sub_0000000142FBE020(pArg1, pLocal4, pArg2);
    Object_142FBBDC0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_142FBBDC0_1*)sub_0000000142FBEA00(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)56, pLocal6);
        sub_0000000142FAB7E0(pLocal7, *pLocal4, g_0000000147B8C12A, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000142FBDD10(pArg1);
    }
    return &pLocal6->nC0;
}
