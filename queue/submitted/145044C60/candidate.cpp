// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145044C60;
struct Object_145044C60_1;
struct Object_145044C60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
};
struct Object_145044C60
{
    void* p00;                              // 0x00
    Object_145044C60_1* p08;                // 0x08
};

void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_0000000141A8EE20(void*);   // 0x0000000141A8EE20
void* sub_0000000141A8EE50(void*);   // 0x0000000141A8EE50
void sub_0000000145045430(void*, void*);   // 0x0000000145045430
void* sub_0000000145047CD0(void*);   // 0x0000000145047CD0
void* sub_0000000145047E90(void*, void*, void*, void*, void*);   // 0x0000000145047E90
void* sub_0000000145048990(void*, void*);   // 0x0000000145048990

// 0x0000000145044C60
void* sub_0000000145044C60(Object_145044C60* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000145048990(pArg1, pArg2);
    void* pLocal1 = sub_00000001406DBE20(pArg6);
    void* pLocal2 = sub_0000000141A8EE50(pArg5);
    void* pLocal3 = sub_0000000141A8EE20(pArg4);
    void* pLocal4 = sub_0000000145047CD0(&pArg1->p08->n20);
    void* pLocal5 = pArg1->p00;
    sub_0000000145047E90(pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    sub_0000000145045430(&pArg1->p08->n00, &pArg3);
    sub_0000000145045430(&pArg1->p08->n08, &pArg3);
    sub_0000000145045430(&pArg1->p08->n10, &pArg3);
    pArg1->p08->n18 = 0;
    pArg1->p08->n19 = 0;
    return pArg1;
}
