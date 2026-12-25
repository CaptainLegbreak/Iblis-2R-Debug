// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F678E0;
struct Object_140F678E0
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    unsigned char n10;                      // 0x10
};

void sub_0000000140F63290(void*, void*, unsigned char);   // 0x0000000140F63290
void sub_0000000140F6B940(void*, void*);   // 0x0000000140F6B940

// 0x0000000140F678E0
void sub_0000000140F678E0(Object_140F678E0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140F63290(pArg1->p00, &pArg1->p00[pArg1->n08], nLocal1);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140F6B940(pLocal2, pArg1->p00);
}
