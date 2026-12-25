// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14517D7B0;
struct Object_14517D7B0_1;
struct Object_14517D7B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14517D7B0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001451788B0(void*);   // 0x00000001451788B0
void* sub_00000001451788C0(void*);   // 0x00000001451788C0
void sub_000000014517CA00(void*, void*, void*);   // 0x000000014517CA00
void* sub_000000014517DFB0(void*);   // 0x000000014517DFB0

// 0x000000014517D7B0
void sub_000000014517D7B0(Object_14517D7B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014517DFB0(&pArg1->n08);
    void* pLocal2 = sub_00000001451788B0(pArg3);
    void* pLocal3 = ((Object_14517D7B0_1*)sub_00000001451788C0(pArg2))->p00;
    void* pLocal4 = pLocal3;
    sub_000000014517CA00(pLocal1, pLocal4, pLocal2);
}
