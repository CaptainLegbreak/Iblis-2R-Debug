// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140504BE0;
struct Object_140504BE0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

void sub_0000000140394DA0(void*);   // 0x0000000140394DA0
void sub_0000000140502030(void*, void*, void*, unsigned char);   // 0x0000000140502030
void* sub_00000001405047A0(void*, void*);   // 0x00000001405047A0

// 0x0000000140504BE0
void* sub_0000000140504BE0(void* pArg1, Object_140504BE0* pArg2)
{
    sub_00000001405047A0(pArg1, pArg2);
    sub_0000000140394DA0(pArg1);
    unsigned char nLocal1;
    sub_0000000140502030(pArg1, (void*)pArg2->n00, (void*)(pArg2->n00 + pArg2->n08), nLocal1);
    return pArg1;
}
