// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CF7C50;
struct Object_140CF7C50_1;
struct Object_140CF7C50_1
{
    void* _unk0x00[8];
};
struct Object_140CF7C50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000140CF9440(void*, void*);   // 0x0000000140CF9440
void sub_0000000140CFC060(void*);   // 0x0000000140CFC060
void sub_0000000140CFC090(void*);   // 0x0000000140CFC090
void* sub_0000000140CFDC20(void*);   // 0x0000000140CFDC20
void* sub_0000000140CFE000(void*);   // 0x0000000140CFE000
void* sub_0000000140CFE060(void*);   // 0x0000000140CFE060
void* sub_0000000140D04E90(void*, void*);   // 0x0000000140D04E90

// 0x0000000140CF7C50
void* sub_0000000140CF7C50(Object_140CF7C50* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(sub_0000000140CFE060(pArg4));
    void* pLocal1 = &pArg1->n08;
    Object_140CF7C50_1 tLocal2;
    Object_140CF7C50_1* pLocal3 = &tLocal2;
    sub_0000000140CF9440(pLocal1, sub_0000000140D04E90(pLocal3, sub_0000000140CFDC20(sub_0000000140CFE000(pArg5))));
    if (0)
        sub_0000000140CFC090(pArg4);
    if (0)
        sub_0000000140CFC060(pArg5);
    return pArg1;
}
