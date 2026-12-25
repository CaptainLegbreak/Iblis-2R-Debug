// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452298E0;
struct Object_1452298E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000144FEF1E0(void*);   // 0x0000000144FEF1E0
void* sub_0000000144FEF1F0(void*);   // 0x0000000144FEF1F0
void* sub_0000000144FEFA80(void*);   // 0x0000000144FEFA80
void sub_0000000145227450(void*, int, unsigned char, void*);   // 0x0000000145227450
void* sub_000000014522A260(void*);   // 0x000000014522A260

// 0x00000001452298E0
void sub_00000001452298E0(Object_1452298E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014522A260(&pArg1->n08);
    void* pLocal2 = sub_0000000144FEF1E0(pArg4);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000144FEF1F0(pArg3);
    int nLocal4 = *(int*)sub_0000000144FEFA80(pArg2);
    sub_0000000145227450(pLocal1, nLocal4, nLocal3, pLocal2);
}
