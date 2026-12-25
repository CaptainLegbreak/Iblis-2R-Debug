// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A061B0;
struct Object_141A061B0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000141A06570(unsigned long long, void*, int, unsigned char);   // 0x0000000141A06570
void* sub_0000000141A06630(void*);   // 0x0000000141A06630
void* sub_0000000141A06650(void*);   // 0x0000000141A06650

// 0x0000000141A061B0
void* sub_0000000141A061B0(void* pArg1, void* pArg2)
{
    Object_141A061B0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000141A06650(pArg2);
    void* pLocal5 = sub_0000000141A06630(pArg2);
    return (void*)(unsigned long long)(unsigned int)sub_0000000141A06570((unsigned long long)pLocal5, pLocal4, 0x811C9DC5, nLocal3);
}
