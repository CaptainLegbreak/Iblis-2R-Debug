// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9A870;
struct Object_143F9A870
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
void sub_0000000143F9AAC0(void*, int, int);   // 0x0000000143F9AAC0

// 0x0000000143F9A870
unsigned char sub_0000000143F9A870(Object_143F9A870* pArg1, unsigned char nArg2)
{
    int nLocal1 = pArg1->n00 * pArg1->n18;
    int nLocal2 = nLocal1 + pArg1->n18;
    void* pLocal3 = pArg1->p08;
    sub_0000000143F9AAC0(pLocal3, nLocal1, nLocal2);
    sub_000000014154EAF0(pArg1->p10);
    return 1;
}
