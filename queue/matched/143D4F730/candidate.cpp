// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4F730;
struct Object_143D4F730_1;
struct Object_143D4F730_2;
struct Object_143D4F730_2
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
    unsigned char n7C;                      // 0x7C
};
struct Object_143D4F730_1
{
    char _unk0x00[0x820];
    unsigned char n820;                     // 0x820
};
struct Object_143D4F730
{
    void* _unk0x00[2];
};

void* sub_0000000143D63FB0(void*, void*, void*);   // 0x0000000143D63FB0
void* sub_0000000143D673D0(void*, void*);   // 0x0000000143D673D0
void* sub_0000000143D78450(void*);   // 0x0000000143D78450
void* sub_0000000143D79400(void*);   // 0x0000000143D79400

// 0x0000000143D4F730
int sub_0000000143D4F730(Object_143D4F730_1* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    Object_143D4F730 tLocal2;
    void* pLocal3 = *(void**)sub_0000000143D673D0(&tLocal2, pArg2);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000143D79400(&pArg1->n820);
    void* pLocal6 = sub_0000000143D78450(&pArg1->n820);
    Object_143D4F730_2* pLocal7 = (Object_143D4F730_2*)sub_0000000143D63FB0(pLocal6, pLocal5, pLocal4);
    if ((void*)pLocal7 != (void*)sub_0000000143D79400(&pArg1->n820))
    {
        nLocal1 = pLocal7->n78;
        if (nLocal1 == 2 && !pLocal7->n7C)
            nLocal1 = 1;
    }
    return nLocal1;
}
