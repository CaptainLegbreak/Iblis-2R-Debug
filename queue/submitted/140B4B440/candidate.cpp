// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B4B440;
struct Object_140B4B440
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140549D50(void*);   // 0x0000000140549D50
void* sub_0000000140B48AC0(void*, void*, void*);   // 0x0000000140B48AC0

// 0x0000000140B4B440
void* sub_0000000140B4B440(Object_140B4B440* pArg1, void* pArg2)
{
    unsigned int* pLocal1 = (unsigned int*)sub_0000000140549D50(&pArg1->n00);
    unsigned int nLocal2 = *pLocal1;
    ++pLocal1;
    unsigned int nLocal3 = nLocal2;
    unsigned int* pLocal4 = pLocal1;
    sub_0000000140B48AC0(pArg2, pLocal4, (void*)(unsigned long long)nLocal3);
    return pArg2;
}
