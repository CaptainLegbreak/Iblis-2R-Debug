// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332BF70;
struct Object_14332BF70_1;
struct Object_14332BF70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct Object_14332BF70_1
{
    void* _unk0x00[5];
};

void* sub_00000001433081D0(void*, int);   // 0x00000001433081D0

// 0x000000014332BF70
void sub_000000014332BF70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14332BF70* pLocal1 = (Object_14332BF70*)sub_00000001433081D0((char*)pArg1 - 32, 4);
    pLocal1->p10 = pArg2;
    pLocal1->p18 = pArg3;
    *(Object_14332BF70_1*)(&pLocal1->n20) = *(Object_14332BF70_1*)pArg4;
}
