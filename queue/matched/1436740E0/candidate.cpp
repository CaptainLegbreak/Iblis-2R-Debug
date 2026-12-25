// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A87E0;
struct Object_1436A87E0_1;
struct Object_1436740E0;
struct Object_1436740E0_1;
struct Object_1436740E0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};
struct Object_1436740E0_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001436A87E0(Object_1436A87E0_1*, Object_1436A87E0*, void*, Object_1436A87E0*);   // 0x00000001436A87E0

// 0x00000001436740E0
int sub_00000001436740E0(Object_1436740E0* pArg1, Object_1436740E0_1* pArg2)
{
    sub_00000001436A87E0((Object_1436A87E0_1*)(&pArg1->n20), (Object_1436A87E0*)pArg1->p28, pArg2, (Object_1436A87E0*)(&pArg2->n00));
    return 0;
}
