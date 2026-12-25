// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC9E40;
struct Object_140FC9E40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void sub_0000000140CFC090(void*);   // 0x0000000140CFC090
void* sub_0000000140CFE060(void*);   // 0x0000000140CFE060
void sub_0000000140FE12B0(void*);   // 0x0000000140FE12B0
void* sub_0000000140FE3450(void*);   // 0x0000000140FE3450
void* sub_0000000140FE37D0(void*);   // 0x0000000140FE37D0
void* sub_0000000140FE3930(void*);   // 0x0000000140FE3930
void sub_0000000140FE83C0(void*, void*, int);   // 0x0000000140FE83C0

// 0x0000000140FC9E40
void* sub_0000000140FC9E40(Object_140FC9E40* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(sub_0000000140CFE060(pArg4));
    void* pLocal1 = &pArg1->n08;
    int nLocal2 = *(int*)sub_0000000140472AD0(sub_0000000140FE37D0(pArg5));
    void* pLocal3 = sub_0000000140FE3450(sub_0000000140FE3930(pArg5));
    sub_0000000140FE83C0(pLocal1, pLocal3, nLocal2);
    if (0)
        sub_0000000140CFC090(pArg4);
    if (0)
        sub_0000000140FE12B0(pArg5);
    return pArg1;
}
