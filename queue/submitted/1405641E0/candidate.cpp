// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405641E0;
struct Object_1405641E0_1;
struct Object_1405641E0
{
    void* _unk0x00[2];
};
struct Object_1405641E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000140564410(void*);   // 0x0000000140564410

// 0x00000001405641E0
void* sub_00000001405641E0(Object_1405641E0_1* pArg1, unsigned char nArg2, void* pArg3)
{
    *(Object_1405641E0*)pArg1 = *(Object_1405641E0*)pArg3;
    sub_0000000140564410(&pArg1->n10);
    return pArg1;
}
