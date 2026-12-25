// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14172AFB0;
struct Object_14172AFB0_1;
struct Object_14172AFB0
{
    char _unk0x00[0x8];
    Object_14172AFB0_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_14172AFB0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void* sub_00000001411D6050(void*);   // 0x00000001411D6050
void sub_0000000141743F00(void*, void*, void*);   // 0x0000000141743F00
void* sub_0000000141757670(void*);   // 0x0000000141757670

// 0x000000014172AFB0
void sub_000000014172AFB0(Object_14172AFB0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141757670(pArg2);
    void* pLocal2 = sub_00000001411D6050(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000141743F00(pLocal3, pLocal2, pLocal1);
    pArg1->p08 = (Object_14172AFB0_1*)(&pArg1->p08->n0C);
}
