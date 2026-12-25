// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052D0E0;
struct Object_14052D0E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014052D370(void*, void*);   // 0x000000014052D370
void* sub_000000014052D3A0(void*, void*);   // 0x000000014052D3A0
void* sub_000000014052E0C0(void*);   // 0x000000014052E0C0
void* sub_000000014052E0F0(void*);   // 0x000000014052E0F0
void sub_000000014052E110(void*, void*, void*);   // 0x000000014052E110

// 0x000000014052D0E0
void sub_000000014052D0E0(Object_14052D0E0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014052D3A0(sub_000000014052E0C0(&pArg1->n08), pArg3);
    void* pLocal2 = sub_000000014052D370(sub_000000014052E0F0(&pArg1->n08), pArg3);
    void* pLocal3 = pArg1->p00;
    sub_000000014052E110(pLocal3, pLocal2, pLocal1);
}
