// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145049250;
struct Object_145049250_1;
struct Object_145049250_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_145049250
{
    void* p00;                              // 0x00
    Object_145049250_1* p08;                // 0x08
};

void sub_0000000145045750(void*);   // 0x0000000145045750
void* sub_0000000145047CD0(void*);   // 0x0000000145047CD0
void* sub_0000000145047FB0(void*, void*);   // 0x0000000145047FB0
void sub_0000000145049310(void*);   // 0x0000000145049310

// 0x0000000145049250
void sub_0000000145049250(Object_145049250* pArg1)
{
    if (pArg1->p08)
    {
        sub_0000000145045750(&pArg1->p08->n00);
        sub_0000000145045750(&pArg1->p08->n08);
        sub_0000000145045750(&pArg1->p08->n10);
        void* pLocal1 = sub_0000000145047CD0(&pArg1->p08->n20);
        void* pLocal2 = pArg1->p00;
        sub_0000000145047FB0(pLocal2, pLocal1);
    }
    sub_0000000145049310(pArg1);
}
