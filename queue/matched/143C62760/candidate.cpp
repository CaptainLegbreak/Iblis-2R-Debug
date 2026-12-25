// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C62760;
struct Object_143C62760_1;
struct Object_143C62760_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143C62760
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140472B30(void*);   // 0x0000000140472B30

// 0x0000000143C62760
void* sub_0000000143C62760(Object_143C62760* pArg1, Object_143C62760_1* pArg2)
{
    Object_143C62760* pLocal1 = pArg1;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(&pArg2->n00);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = *(void**)sub_0000000140472B30(&pArg2->n08);
    sub_00000001403353E0(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    return pArg1;
}
