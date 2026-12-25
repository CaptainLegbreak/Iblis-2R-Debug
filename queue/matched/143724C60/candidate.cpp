// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143724C60)(void*, int, void*);
struct Object_143724C60;
struct Object_143724C60
{
    char _unk0x00[0x38];
    Fn_143724C60 p38;                       // 0x38
};

void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
void sub_0000000143722700(void*);   // 0x0000000143722700
void* sub_0000000143723250(void*, void*);   // 0x0000000143723250
void sub_0000000143724ED0(int);   // 0x0000000143724ED0

// 0x0000000143724C60
bool sub_0000000143724C60(void* pArg1, int* pArg2)
{
    int nLocal1;
    void* pLocal2 = &nLocal1;
    Object_143724C60** pLocal3;
    sub_0000000143723250(pArg1, &pLocal3);
    Fn_143724C60 pLocal4 = (*pLocal3)->p38;
    int nLocal5 = *pArg2;
    bool bLocal6;
    sub_0000000143724ED0(*(int*)sub_00000001437217E0(pLocal2, pLocal4(pLocal3, nLocal5, &bLocal6)));
    sub_0000000143722700(&pLocal3);
    return bLocal6;
}
