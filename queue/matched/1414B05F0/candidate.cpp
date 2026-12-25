// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1414B05F0)(void*, void*, void*, void*, void*);
struct Object_1414B05F0;
struct Object_1414B05F0
{
    char _unk0x00[0x10];
};

void* sub_00000001414BEEC0(void*, void*);   // 0x00000001414BEEC0
void* sub_00000001414CBE00(void*);   // 0x00000001414CBE00
void* sub_00000001414CBEB0(void*);   // 0x00000001414CBEB0

// 0x00000001414B05F0
void sub_00000001414B05F0(Object_1414B05F0* pArg1, Fn_1414B05F0 pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1;
    sub_00000001414BEEC0(&nLocal1, pArg3);
    Fn_1414B05F0 pLocal2 = pArg2;
    void* pLocal3 = sub_00000001414CBE00(&pArg1[4]);
    void* pLocal4 = sub_00000001414CBE00(&pArg1[3]);
    void* pLocal5 = sub_00000001414CBEB0(&pArg1[2]);
    void* pLocal6 = sub_00000001414CBEB0(&pArg1[1]);
    void* pLocal7 = sub_00000001414CBEB0(&pArg1[0]);
    pLocal2(pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
}
