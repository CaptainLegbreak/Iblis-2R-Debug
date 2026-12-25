// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143723930)(void*, void*, void*);
struct Object_143723930;
struct Object_143723930
{
    char _unk0x00[0xE0];
    Fn_143723930 pE0;                       // 0xE0
};

void* sub_0000000143720160(void*);   // 0x0000000143720160
void* sub_00000001437217C0(void*);   // 0x00000001437217C0
void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
void sub_0000000143724ED0(int);   // 0x0000000143724ED0

// 0x0000000143723930
void* sub_0000000143723930(Object_143723930*** pArg1, void** pArg2, void** pArg3)
{
    void* pLocal1;
    sub_00000001437217C0(&pLocal1);
    int nLocal2;
    void* pLocal3 = &nLocal2;
    Object_143723930** pLocal4 = *pArg1;
    Fn_143723930 pLocal5 = (**pArg1)->pE0;
    void* pLocal6 = sub_0000000143720160(&pLocal1);
    void* pLocal7 = *pArg3;
    sub_0000000143724ED0(*(int*)sub_00000001437217E0(pLocal3, pLocal5(pLocal4, pLocal7, pLocal6)));
    *pArg2 = pLocal1;
    return pArg2;
}
