// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14311F590;
struct Object_14311F590_1;
struct Object_14311F590_2;
struct Object_14311F590
{
    void* p00;                          // 0x00
};
struct Object_14311F590_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x3A7];
    unsigned char n470;                 // 0x470
    char _unk0x471[0x3A7];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x3A7];
    unsigned char nBC0;                 // 0xBC0
    char _unk0xBC1[0x3AF];
    void* pF70;                         // 0xF70
};
struct Object_14311F590_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_14311F590
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(void*, int, int, int, void*);
};

void* sub_0000000142CC5C60(void*);   // 0x0000000142CC5C60
int sub_000000014311FE50(void*);   // 0x000000014311FE50

// 0x000000014311F590
void sub_000000014311F590(Object_14311F590_1* pArg1, Object_14311F590_2* pArg2)
{
    void* aLocal1[] = { ((Object_14311F590*)sub_0000000142CC5C60(&pArg1->n470))->p00, ((Object_14311F590*)sub_0000000142CC5C60(&pArg1->nC8))->p00, ((Object_14311F590*)sub_0000000142CC5C60(&pArg1->nBC0))->p00, ((Object_14311F590*)sub_0000000142CC5C60(&pArg1->n818))->p00 };
    ((Interface_14311F590*)pArg2->p10)->vf34(pArg1->pF70, 0, 0, sub_000000014311FE50(aLocal1), aLocal1);
}
