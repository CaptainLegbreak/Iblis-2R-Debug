// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140902790;
struct Object_1409034F0;
struct Object_140904A10;
struct Object_140904A10
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
    unsigned char n28;                      // 0x28
};
struct Object_1409034F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_00000001409021C0(void*, void*);   // 0x00000001409021C0
void* sub_0000000140902210(void*, void*);   // 0x0000000140902210
int sub_0000000140902790(Object_140902790*, int);   // 0x0000000140902790
void* sub_0000000140903270(void*);   // 0x0000000140903270
int sub_00000001409034F0(Object_1409034F0*);   // 0x00000001409034F0
int sub_0000000140903B90(long long);   // 0x0000000140903B90
void* sub_0000000140904D10(void*, void*);   // 0x0000000140904D10
int sub_00000001437DE850(void*);   // 0x00000001437DE850

// 0x0000000140904A10
void* sub_0000000140904A10(Object_1409034F0* pArg1, void* pArg2)
{
    if (!sub_00000001409034F0(pArg1))
        return nullptr;
    int nLocal1 = sub_00000001437DE850(pArg2);
    void* pLocal2 = &pArg1->n28;
    void* pLocal3 = sub_0000000140902210(pLocal2, (void*)(unsigned long long)(unsigned int)sub_0000000140902790((Object_140902790*)pArg1, nLocal1));
    Object_140904A10* pLocal4 = (Object_140904A10*)sub_0000000140903270(pLocal3);
    for (Object_140904A10* pLocal5 = nullptr; (sub_0000000140903B90((long long)pLocal4) ? 0 : (pLocal5 = (Object_140904A10*)sub_0000000140904D10(pLocal3, pLocal4), 1)) != 0; pLocal4 = pLocal5)
    {
        void* pLocal6;
        if (pLocal4->n00 == nLocal1 && (pLocal6 = &pLocal4->n28, sub_00000001409021C0(pLocal6, pArg2)))
            return pLocal4;
    }
    return nullptr;
}
