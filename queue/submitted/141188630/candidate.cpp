// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141188630;
struct Object_141188630
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001406DBC40(void*);   // 0x00000001406DBC40
void* sub_000000014105A740(void*);   // 0x000000014105A740
void* sub_000000014117B620(void*, void*);   // 0x000000014117B620
void* sub_00000001411884B0(void*, unsigned char, void*, void*, void*, void*, void*);   // 0x00000001411884B0
void* sub_0000000141243FA0(void*);   // 0x0000000141243FA0
void* sub_0000000141243FC0(void*);   // 0x0000000141243FC0
void* sub_0000000141243FD0(void*);   // 0x0000000141243FD0
void* sub_0000000141244030(void*);   // 0x0000000141244030

// 0x0000000141188630
void* sub_0000000141188630(Object_141188630* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = sub_0000000141244030(pArg8);
    void* pLocal2 = sub_0000000141243FA0(pArg7);
    void* pLocal3 = sub_0000000141243FD0(pArg6);
    void* pLocal4 = sub_000000014105A740(pArg5);
    void* pLocal5 = sub_00000001406DBC40(pArg4);
    unsigned char nLocal6;
    unsigned char nLocal7 = nLocal6;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    unsigned char nLocal10 = nLocal9;
    unsigned char nLocal11 = nLocal10;
    sub_00000001411884B0(pArg1, nLocal11, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    void* pLocal12 = &pArg1->n28;
    sub_000000014117B620(pLocal12, sub_0000000141243FC0(pArg3));
    return pArg1;
}
