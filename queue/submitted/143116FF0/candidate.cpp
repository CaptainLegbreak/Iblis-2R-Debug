// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143116FF0;
struct Object_143116FF0_1;
struct Object_143116FF0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    void* p38;                          // 0x38
};
struct Object_143116FF0_1
{
    Object_143116FF0* p00;              // 0x00
};

void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void* sub_0000000143108660(void*);   // 0x0000000143108660

// 0x0000000143116FF0
void sub_0000000143116FF0(Object_143116FF0_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00->p38;
    sub_00000001430C1AF0(pLocal1, pArg2, 9);
    void* pLocal2 = sub_0000000143108660(&pArg1->p00->n28);
    sub_00000001430C1AF0(pLocal2, pArg2, 1);
}
