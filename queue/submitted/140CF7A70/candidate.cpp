// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CF7A70;
struct Object_140CF9190_Arg2;
struct Object_140CF9190_Arg2
{
    char _unk0x00[0x28];
};
struct Object_140CF7A70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000140CF9190(void*, Object_140CF9190_Arg2);   // 0x0000000140CF9190
void sub_0000000140CFC040(void*);   // 0x0000000140CFC040
void sub_0000000140CFC090(void*);   // 0x0000000140CFC090
void* sub_0000000140CFDC00(void*);   // 0x0000000140CFDC00
void* sub_0000000140CFDFC0(void*);   // 0x0000000140CFDFC0
void* sub_0000000140CFE060(void*);   // 0x0000000140CFE060

// 0x0000000140CF7A70
void* sub_0000000140CF7A70(Object_140CF7A70* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(sub_0000000140CFE060(pArg4));
    void* pLocal1 = &pArg1->n08;
    sub_0000000140CF9190(pLocal1, *(Object_140CF9190_Arg2*)sub_0000000140CFDC00(sub_0000000140CFDFC0(pArg5)));
    if (0)
        sub_0000000140CFC090(pArg4);
    if (0)
        sub_0000000140CFC040(pArg5);
    return pArg1;
}
