// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144970300;
struct Object_144970300
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_000000014495B4A0(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014495B4A0
void* sub_000000014496A690(void*);   // 0x000000014496A690
void* sub_000000014496A740(void*);   // 0x000000014496A740
void* sub_000000014496A880(void*);   // 0x000000014496A880

// 0x0000000144970300
void* sub_0000000144970300(Object_144970300* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    pArg1->p00 = *(void**)sub_000000014496A690(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140472AD0(pArg10);
    void* pLocal3 = sub_0000000140600B90(pArg9);
    void* pLocal4 = sub_0000000140600B90(pArg8);
    void* pLocal5 = sub_000000014496A880(pArg7);
    void* pLocal6 = sub_0000000143D3A4E0(pArg6);
    void* pLocal7 = sub_00000001403BE2C0(pArg5);
    void* pLocal8 = sub_0000000143D3A4E0(pArg4);
    void* pLocal9 = sub_000000014496A740(pArg3);
    sub_000000014495B4A0(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
