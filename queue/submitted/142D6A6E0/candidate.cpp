// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6A6E0;
struct Object_142D6A6E0_1;
struct Object_142D6A6E0_2;
struct Object_142D6A6E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D6A6E0_1
{
    int n00;                            // 0x00
};
struct Object_142D6A6E0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_0000000142C0E440(void*);   // 0x0000000142C0E440
void sub_0000000142D69B40(void*, void*, int, int);   // 0x0000000142D69B40
void* sub_0000000142D6B650(void*);   // 0x0000000142D6B650

// 0x0000000142D6A6E0
void sub_0000000142D6A6E0(Object_142D6A6E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000142D6B650(&pArg1->n08);
    int nLocal2 = ((Object_142D6A6E0_1*)sub_0000000140DA8190(pArg4))->n00;
    int nLocal3 = ((Object_142D6A6E0_1*)sub_0000000140DA8190(pArg3))->n00;
    void* pLocal4 = ((Object_142D6A6E0_2*)sub_0000000142C0E440(pArg2))->p00;
    sub_0000000142D69B40(pLocal1, pLocal4, nLocal3, nLocal2);
}
