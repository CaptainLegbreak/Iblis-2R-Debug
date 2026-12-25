// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038D7B0;
struct Object_14038D7B0_1;
struct Object_14038D7B0_2;
struct Object_14038D7B0
{
    void* p00;                          // 0x00
};
struct Object_14038D7B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14038D7B0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_000000014038F2D0(void*);   // 0x000000014038F2D0

// 0x000000014038D7B0
void sub_000000014038D7B0(Object_14038D7B0_1* pArg1, void* pArg2)
{
    void* pLocal1 = ((Object_14038D7B0*)sub_000000014038F2D0(&pArg1->n08))->p00;
    void* pLocal2 = ((Object_14038D7B0_2*)sub_0000000140352190(pArg2))->p00;
    ((void (*)(void*))pLocal1)(pLocal2);
}
