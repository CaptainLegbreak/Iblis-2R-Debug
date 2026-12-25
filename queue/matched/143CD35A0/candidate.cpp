// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143CD35A0)(void*, void*, void*);
struct Object_143CD35A0;
struct Object_143CD35A0
{
    Fn_143CD35A0 p00;                       // 0x00
    int n08;                                // 0x08
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000140F7EA90(void*);   // 0x0000000140F7EA90
void* sub_0000000143CD2ED0(void*);   // 0x0000000143CD2ED0

// 0x0000000143CD35A0
void sub_0000000143CD35A0(Object_143CD35A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = *(long long*)sub_0000000143CD2ED0(pArg2);
    long long nLocal2 = nLocal1 + (long long)pArg1->n08;
    Fn_143CD35A0 pLocal3 = pArg1->p00;
    void* pLocal4 = *(void**)sub_0000000140F7EA90(pArg4);
    void* pLocal5 = *(void**)sub_0000000140600B90(pArg3);
    pLocal3((void*)nLocal2, pLocal5, pLocal4);
}
