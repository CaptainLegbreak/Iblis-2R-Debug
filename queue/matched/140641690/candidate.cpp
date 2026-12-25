// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140641690;
struct Object_140641690_1;
struct Object_140641690_2;
struct Object_140641690
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_140641690_1
{
    void* _unk0x00[3];
};
struct Object_140641690_2
{
    void* _unk0x00[3];
};

void sub_00000001404778A0(void*, void*);   // 0x00000001404778A0
void* sub_0000000140646E50(void*, void*);   // 0x0000000140646E50
void* sub_00000001406497E0(void*, void*, void*);   // 0x00000001406497E0

// 0x0000000140641690
void sub_0000000140641690(Object_140641690* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nC0;
    Object_140641690_1 tLocal3;
    void* pLocal2 = sub_00000001406497E0(pLocal1, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->nC0;
    Object_140641690_2 tLocal6;
    void* pLocal5 = sub_0000000140646E50(pLocal4, &tLocal6);
    sub_00000001404778A0(pLocal2, pLocal5);
}
