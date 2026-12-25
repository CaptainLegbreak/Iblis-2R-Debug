// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035C1C0;
struct Object_14035C1C0_1;
struct Object_14035C1C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14035C1C0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void sub_0000000140358A70(void*, void*, void*, void*);   // 0x0000000140358A70
void* sub_000000014035D290(void*);   // 0x000000014035D290

// 0x000000014035C1C0
void sub_000000014035C1C0(Object_14035C1C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014035D290(&pArg1->n08);
    void* pLocal2 = ((Object_14035C1C0_1*)sub_0000000140352190(pArg4))->p00;
    void* pLocal3 = ((Object_14035C1C0_1*)sub_0000000140352190(pArg3))->p00;
    void* pLocal4 = ((Object_14035C1C0_1*)sub_0000000140352190(pArg2))->p00;
    sub_0000000140358A70(pLocal1, pLocal4, pLocal3, pLocal2);
}
