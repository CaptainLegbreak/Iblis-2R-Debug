// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060B620;
struct Object_14060B620
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000140608250(void*, void*, void*, void*, void*);   // 0x0000000140608250
void* sub_000000014060AE10(void*);   // 0x000000014060AE10
void* sub_000000014060AE50(void*);   // 0x000000014060AE50

// 0x000000014060B620
void* sub_000000014060B620(Object_14060B620* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = sub_000000014060AE10(pArg2);
    void* pLocal1 = &pArg1->n08;
    int* pLocal2 = sub_0000000140352C80(pArg6);
    int* pLocal3 = sub_0000000140352C80(pArg5);
    void* pLocal4 = sub_000000014060AE50(pArg4);
    void* pLocal5 = sub_000000014052E040(pArg3);
    sub_0000000140608250(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
