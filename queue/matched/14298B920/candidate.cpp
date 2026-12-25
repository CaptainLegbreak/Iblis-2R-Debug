// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298B920;
struct Object_14298B920
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    int n20;                                // 0x20
};

void* sub_000000014295F110(void*);   // 0x000000014295F110
void* sub_000000014298B4C0(void*, unsigned char, void*);   // 0x000000014298B4C0
void* sub_000000014298B790(void*, int);   // 0x000000014298B790
void sub_000000014298E950(void*, int);   // 0x000000014298E950

// 0x000000014298B920
void* sub_000000014298B920(Object_14298B920* pArg1)
{
    int nLocal1 = pArg1->n20;
    if (nLocal1 == pArg1->n00)
    {
        Object_14298B920* pLocal2 = pArg1;
        sub_000000014298E950(pLocal2, pArg1->n00 + 1);
        ++pArg1->n20;
    }
    else
    {
        Object_14298B920* pLocal3 = pArg1;
        pArg1->n20 = *(int*)sub_000000014298B790(pLocal3, nLocal1);
    }
    Object_14298B920* pLocal4 = pArg1;
    void* pLocal5 = sub_000000014298B790(pLocal4, nLocal1);
    unsigned char nLocal6;
    unsigned char nLocal7 = nLocal6;
    void* pLocal8 = sub_000000014298B4C0((void*)128, nLocal7, pLocal5);
    void* pLocal9;
    if (pLocal8)
        pLocal9 = sub_000000014295F110(pLocal8);
    else
        pLocal9 = nullptr;
    Object_14298B920* pLocal10 = pArg1;
    return sub_000000014298B790(pLocal10, nLocal1);
}
