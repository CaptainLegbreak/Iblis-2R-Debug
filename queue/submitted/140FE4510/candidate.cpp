// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140FE4510)(void*, void*);
struct Object_140FE4510;
struct Object_140FE4510
{
    Fn_140FE4510 p00;                       // 0x00
    int n08;                                // 0x08
};

void* sub_0000000140FE3410(void*);   // 0x0000000140FE3410
void* sub_0000000140FE3440(void*);   // 0x0000000140FE3440

// 0x0000000140FE4510
void sub_0000000140FE4510(Object_140FE4510* pArg1, void* pArg2, void* pArg3)
{
    long long nLocal1 = *(long long*)sub_0000000140FE3410(pArg2);
    long long nLocal2 = nLocal1 + (long long)pArg1->n08;
    Fn_140FE4510 pLocal3 = pArg1->p00;
    void* pLocal4 = sub_0000000140FE3440(pArg3);
    pLocal3((void*)nLocal2, pLocal4);
}
