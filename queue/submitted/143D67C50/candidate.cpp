// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D67C50;
struct Object_143D67C50_1;
struct Object_143D67C50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143D67C50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000143D65780(void*);   // 0x0000000143D65780
void* sub_0000000143D65A40(void*);   // 0x0000000143D65A40
void* sub_0000000143D6A210(void*, void*);   // 0x0000000143D6A210

// 0x0000000143D67C50
void* sub_0000000143D67C50(Object_143D67C50* pArg1, Object_143D67C50_1* pArg2)
{
    pArg1->p00 = *(void**)sub_0000000143D65780(&pArg2->n00);
    void* pLocal1 = &pArg1->n08;
    sub_0000000143D6A210(pLocal1, sub_0000000143D65A40(&pArg2->n08));
    return pArg1;
}
