// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068BC40;

void* sub_0000000140668E90(void*, unsigned char, void*, void*);   // 0x0000000140668E90
void* sub_0000000140671B70(void*);   // 0x0000000140671B70
void* sub_000000014068B180(void*);   // 0x000000014068B180
void* sub_000000014068BC40(Object_14068BC40*);   // 0x000000014068BC40

// 0x0000000140668DC0
void* sub_0000000140668DC0(void* pArg1, Object_14068BC40* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014068BC40(pArg2);
    void* pLocal3 = sub_0000000140671B70(sub_000000014068B180(pArg2));
    unsigned char nLocal4;
    unsigned char nLocal5 = nLocal4;
    sub_0000000140668E90(pLocal1, nLocal5, pLocal3, &pLocal2);
    return pArg1;
}
