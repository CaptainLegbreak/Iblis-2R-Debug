// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143724400)(void*, void*, void*);
struct Object_143724400;
struct Object_143724400
{
    char _unk0x00[0x30];
    Fn_143724400 p30;                       // 0x30
};

void* sub_0000000143720160(void*);   // 0x0000000143720160
void* sub_00000001437217C0(void*);   // 0x00000001437217C0
void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
void sub_0000000143722720(void*);   // 0x0000000143722720
void* sub_0000000143723280(void*, void*);   // 0x0000000143723280
void sub_0000000143724ED0(int);   // 0x0000000143724ED0

// 0x0000000143724400
void* sub_0000000143724400(void* pArg1, void** pArg2, void** pArg3)
{
    void* pLocal1;
    sub_00000001437217C0(&pLocal1);
    int nLocal2;
    void* pLocal3 = &nLocal2;
    Object_143724400** pLocal4;
    sub_0000000143723280(pArg1, &pLocal4);
    Fn_143724400 pLocal5 = (*pLocal4)->p30;
    void* pLocal6 = sub_0000000143720160(&pLocal1);
    void* pLocal7 = *pArg3;
    sub_0000000143724ED0(*(int*)sub_00000001437217E0(pLocal3, pLocal5(pLocal4, pLocal7, pLocal6)));
    sub_0000000143722720(&pLocal4);
    *pArg2 = pLocal1;
    return pArg2;
}
