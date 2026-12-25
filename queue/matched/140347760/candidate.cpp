// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140347760;
struct Object_140347760
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

void sub_00000001403434C0(void*, void*, unsigned char);   // 0x00000001403434C0
void* sub_0000000140343760(void*, void*, void*, unsigned char);   // 0x0000000140343760
void sub_00000001403474F0(void*);   // 0x00000001403474F0

// 0x0000000140347760
void sub_0000000140347760(Object_140347760* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140343760((void*)pArg1->n00, (void*)(pArg1->n00 + pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403434C0((void*)pArg1->n00, (void*)(pArg1->n00 + pArg1->n08), nLocal2);
    sub_00000001403474F0(pArg1);
}
