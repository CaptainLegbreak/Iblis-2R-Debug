// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14148B5F0;
struct Object_14148B5F0_1;
struct Object_14148B5F0_1
{
    char _unk0x00[0x6B0];
};
struct Object_14148B5F0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE030(void*);   // 0x00000001412CE030
void* sub_00000001413D1B20(void*);   // 0x00000001413D1B20
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014148C380(void*);   // 0x000000014148C380
void* Element_141488330(void*, void*);   // 0x00000001414901B0
void* sub_0000000141493990(void*, void*);   // 0x0000000141493990

// 0x000000014148B5F0
void sub_000000014148B5F0(Object_14148B5F0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_14148B5F0_1 tLocal2;
    sub_0000000141493990(pLocal1, Element_141488330(&tLocal2, sub_000000014148C380(pArg3)));
    sub_00000001412CE030(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D1B20(&pArg1->n48);
}
