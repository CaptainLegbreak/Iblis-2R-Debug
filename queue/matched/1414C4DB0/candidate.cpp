// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C4DB0;
struct Object_1414C4DB0_1;
struct Object_1414C4DB0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_1414C4DB0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145F23DCF[];   // 0x0000000145F23DCF
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001414A9760(void*, void*, void*, void*);   // 0x00000001414A9760
void* sub_00000001414AA2E0(void*, void*);   // 0x00000001414AA2E0
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001414CE9A0(void*, void*);   // 0x00000001414CE9A0
bool sub_00000001414CED00(void*);   // 0x00000001414CED00
void* sub_00000001414CFCF0(void*, void*, void*);   // 0x00000001414CFCF0
void* sub_00000001414D0170(void*, void*);   // 0x00000001414D0170
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void sub_00000001414D13D0(void*);   // 0x00000001414D13D0
void* sub_00000001414D1E80(void*, void*);   // 0x00000001414D1E80

// 0x00000001414C4DB0
void* sub_00000001414C4DB0(Object_1414C4DB0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001414AA2E0(&nLocal3, sub_00000001414CE9A0(pArg1, &nLocal2));
    sub_00000001414D13D0(pArg1);
    Object_1414C4DB0_1** pLocal4 = (Object_1414C4DB0_1**)sub_00000001414D0170(pArg1, sub_00000001403ED120(&nLocal1, pArg2));
    Object_1414C4DB0_1** pLocal5 = (Object_1414C4DB0_1**)sub_00000001414CFCF0(pArg1, pLocal4, pArg2);
    Object_1414C4DB0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1414C4DB0_1*)sub_00000001414D1E80(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)80, pLocal6);
        sub_00000001414A9760(pLocal7, *pLocal4, g_0000000145F23DCF, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001414CED00(pArg1);
    }
    return &pLocal6->nC0;
}
