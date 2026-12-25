// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143515A00;
struct Object_143515A00_1;
struct Object_143515A00_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
};
struct Object_143515A00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000143515800(void*, void*);   // 0x0000000143515800
void* sub_0000000143515C10(void*, int);   // 0x0000000143515C10
void sub_0000000143515F40(void*);   // 0x0000000143515F40

// 0x0000000143515A00
void sub_0000000143515A00(Object_143515A00_1* pArg1, void* pArg2)
{
    Object_143515A00* pLocal1 = (Object_143515A00*)sub_0000000143515800(pArg1, pArg2);
    if (pLocal1->p00)
        sub_0000000143515F40(pLocal1);
    pLocal1->p00 = &pArg1->n08;
    pLocal1->p08 = pArg1->p10;
    *(Object_143515A00**)sub_0000000143515C10(&pArg1->n08, pArg1->n00) = pLocal1;
    pArg1->p10 = pArg2;
}
