// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D9110;
struct Object_1433D9110
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};

void sub_00000001433DBB20(void*);   // 0x00000001433DBB20

// 0x00000001433D9110
void sub_00000001433D9110(Object_1433D9110* pArg1)
{
    sub_00000001433DBB20(pArg1);
    pArg1->n08 = 1;
    pArg1->p18 = 0;
    pArg1->n10 = 0;
}
