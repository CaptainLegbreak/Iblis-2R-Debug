// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CF7B60;
struct Object_140CF7B60_1;
struct Object_140CF7B60_1
{
    void* _unk0x00[163];
};
struct Object_140CF7B60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000140CF92F0(void*, void*);   // 0x0000000140CF92F0
void sub_0000000140CFC050(void*);   // 0x0000000140CFC050
void sub_0000000140CFC090(void*);   // 0x0000000140CFC090
void* sub_0000000140CFDC10(void*);   // 0x0000000140CFDC10
void* sub_0000000140CFDFE0(void*);   // 0x0000000140CFDFE0
void* sub_0000000140CFE060(void*);   // 0x0000000140CFE060

// 0x0000000140CF7B60
void* sub_0000000140CF7B60(Object_140CF7B60* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(sub_0000000140CFE060(pArg4));
    void* pLocal1 = &pArg1->n08;
    Object_140CF7B60_1 tLocal2;
    tLocal2 = *(Object_140CF7B60_1*)sub_0000000140CFDC10(sub_0000000140CFDFE0(pArg5));
    sub_0000000140CF92F0(pLocal1, &tLocal2);
    if (0)
        sub_0000000140CFC090(pArg4);
    if (0)
        sub_0000000140CFC050(pArg5);
    return pArg1;
}
