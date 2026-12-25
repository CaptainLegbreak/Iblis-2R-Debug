// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140FE4650)(void*, void*, void*, void*);
struct Object_140FE4650;
struct Object_140FE4650
{
    Fn_140FE4650 p00;                       // 0x00
    int n08;                                // 0x08
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_0000000140FE3410(void*);   // 0x0000000140FE3410

// 0x0000000140FE4650
void sub_0000000140FE4650(Object_140FE4650* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = *(long long*)sub_0000000140FE3410(pArg2);
    long long nLocal2 = nLocal1 + (long long)pArg1->n08;
    Fn_140FE4650 pLocal3 = pArg1->p00;
    void* pLocal4 = *(void**)sub_0000000140F7EAB0(pArg5);
    void* pLocal5 = *(void**)sub_0000000140600B90(pArg4);
    void* pLocal6 = *(void**)sub_0000000140600B90(pArg3);
    pLocal3((void*)nLocal2, pLocal6, pLocal5, pLocal4);
}
