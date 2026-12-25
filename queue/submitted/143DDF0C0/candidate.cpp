// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDF0C0;
struct Object_143DDF0C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    unsigned char n41;                      // 0x41
    unsigned char n42;                      // 0x42
    unsigned char n43;                      // 0x43
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x57];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x57];
    unsigned char nF8;                      // 0xF8
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001405D48D0(void*);   // 0x00000001405D48D0
void* sub_00000001405D8EA0(void*, void*);   // 0x00000001405D8EA0
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0
void* sub_0000000143D170A0(void*);   // 0x0000000143D170A0

// 0x0000000143DDF0C0
void* sub_0000000143DDF0C0(Object_143DDF0C0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8, void* pArg9, void* pArg10, unsigned char* pArg11)
{
    Object_143DDF0C0* pLocal1 = pArg1;
    sub_00000001405D8EA0(pLocal1, sub_00000001405D48D0(pArg2));
    pArg1->p10 = pArg3;
    void* pLocal2 = &pArg1->n18;
    sub_0000000140335390(pLocal2, sub_0000000143D170A0(pArg4));
    pArg1->n40 = nArg5;
    pArg1->n41 = nArg6;
    pArg1->n42 = nArg7;
    pArg1->n43 = nArg8;
    void* pLocal3 = &pArg1->n48;
    sub_0000000140F7FEB0(pLocal3, pArg9);
    void* pLocal4 = &pArg1->nA0;
    sub_0000000140F7FEB0(pLocal4, pArg10);
    pArg1->nF8 = *pArg11;
    return pArg1;
}
