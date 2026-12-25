// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F67000;
struct Object_140F67000
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    unsigned char n10;                      // 0x10
};

void sub_0000000140F63190(void*, void*);   // 0x0000000140F63190
void* sub_0000000140F66B10(void*);   // 0x0000000140F66B10
void* sub_0000000140F6B620(void*, void*);   // 0x0000000140F6B620

// 0x0000000140F67000
void* sub_0000000140F67000(Object_140F67000* pArg1, long long nArg2)
{
    sub_0000000140F66B10(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    void** pLocal2 = (void**)sub_0000000140F6B620(pLocal1, (void*)nArg2);
    sub_0000000140F63190(pLocal2, &pLocal2[nArg2]);
    pArg1->p00 = pLocal2;
    pArg1->n08 = nArg2;
    return pArg1;
}
