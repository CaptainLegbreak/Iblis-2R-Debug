// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430AE9E0;
struct Object_1430AE9E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
};

void sub_00000001430B3020(void*);   // 0x00000001430B3020

// 0x00000001430AE9E0
void sub_00000001430AE9E0(Object_1430AE9E0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    sub_00000001430B3020(&pArg1->n30);
}
