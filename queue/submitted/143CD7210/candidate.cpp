// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD7210;
struct Object_143CD7210_1;
struct String_1400357E0;
struct View_140488DA0;
struct Object_143CD7210_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_143CD7210
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

String_1400357E0* sub_0000000140F82550(String_1400357E0*, View_140488DA0 const*);   // 0x0000000140F82550

// 0x0000000143CD7210
void* sub_0000000143CD7210(Object_143CD7210* pArg1, Object_143CD7210_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    sub_0000000140F82550((String_1400357E0*)(&pArg1->n18), (View_140488DA0 const*)(&pArg2->n18));
    return pArg1;
}
