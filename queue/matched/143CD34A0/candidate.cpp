// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143CD34A0)(void*, void*, void*, int, void*);
struct Object_143CD34A0;
struct Object_143CD34A0
{
    Fn_143CD34A0 p00;                       // 0x00
    int n08;                                // 0x08
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000143CD2ED0(void*);   // 0x0000000143CD2ED0
void* sub_0000000143CD2EE0(void*);   // 0x0000000143CD2EE0
void* sub_0000000143CD2F60(void*);   // 0x0000000143CD2F60

// 0x0000000143CD34A0
void sub_0000000143CD34A0(Object_143CD34A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    long long nLocal1 = *(long long*)sub_0000000143CD2ED0(pArg2);
    long long nLocal2 = nLocal1 + (long long)pArg1->n08;
    Fn_143CD34A0 pLocal3 = pArg1->p00;
    void* pLocal4 = sub_0000000143CD2F60(pArg6);
    int nLocal5 = *(int*)sub_0000000140472AD0(pArg5);
    void* pLocal6 = *(void**)sub_0000000140600B90(pArg4);
    void* pLocal7 = sub_0000000143CD2EE0(pArg3);
    pLocal3((void*)nLocal2, pLocal7, pLocal6, nLocal5, pLocal4);
}
