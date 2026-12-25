// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141119130;
struct Object_141119130_1;
struct Object_141119130_2;
struct Object_141119130
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141119130_1
{
    void* p00;                          // 0x00
};
struct Object_141119130_2
{
    int n00;                            // 0x00
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void sub_00000001411130F0(void*, int, void*);   // 0x00000001411130F0
void sub_0000000141119A00(void*);   // 0x0000000141119A00

// 0x0000000141119130
void sub_0000000141119130(Object_141119130* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000141119A00(&pArg1->n08);
    void* pLocal1 = ((Object_141119130_1*)sub_00000001410E2020(pArg3))->p00;
    int nLocal2 = ((Object_141119130_2*)sub_00000001410E20F0(pArg2))->n00;
    unsigned char nLocal3;
    sub_00000001411130F0(&nLocal3, nLocal2, pLocal1);
}
