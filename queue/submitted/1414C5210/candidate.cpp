// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C5210;
struct Object_1414C5210_1;
struct Object_1414C5210_1
{
    char _unk0x00[0x18];
    unsigned char nC0;                      // 0x18
};
struct Object_1414C5210
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145F23DCF[];   // 0x0000000145F23DCF
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001414A97F0(void*, void*, void*, void*);   // 0x00000001414A97F0
void* sub_00000001414AA3E0(void*, void*);   // 0x00000001414AA3E0
void* sub_000000014038C140(void*, void*);   // 0x000000014038C140
void* sub_00000001414CEA60(void*, void*);   // 0x00000001414CEA60
bool sub_00000001414CEDC0(void*);   // 0x00000001414CEDC0
void* sub_00000001414CFE70(void*, void*, void*);   // 0x00000001414CFE70
void* sub_00000001414D0290(void*, void*);   // 0x00000001414D0290
void* sub_0000000140394AA0(void*, void*);   // 0x0000000140394AA0
void sub_00000001414D1450(void*);   // 0x00000001414D1450
void* sub_00000001414D1F40(void*, void*);   // 0x00000001414D1F40

// 0x00000001414C5210
void* sub_00000001414C5210(Object_1414C5210* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140394AA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001414AA3E0(&nLocal3, sub_00000001414CEA60(pArg1, &nLocal2));
    sub_00000001414D1450(pArg1);
    Object_1414C5210_1** pLocal4 = (Object_1414C5210_1**)sub_00000001414D0290(pArg1, sub_000000014038C140(&nLocal1, pArg2));
    Object_1414C5210_1** pLocal5 = (Object_1414C5210_1**)sub_00000001414CFE70(pArg1, pLocal4, pArg2);
    Object_1414C5210_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1414C5210_1*)sub_00000001414D1F40(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)32, pLocal6);
        sub_00000001414A97F0(pLocal7, *pLocal4, g_0000000145F23DCF, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001414CEDC0(pArg1);
    }
    return &pLocal6->nC0;
}
