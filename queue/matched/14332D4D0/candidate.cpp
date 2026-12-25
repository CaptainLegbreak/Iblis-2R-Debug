// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D4D0;
struct Object_14332D4D0_1;
struct Object_14332D4D0
{
    int _unk0x00[5];
};
struct Object_14332D4D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000143308B30(void*, int);   // 0x0000000143308B30

// 0x000000014332D4D0
void sub_000000014332D4D0(void* pArg1, void* pArg2)
{
    Object_14332D4D0_1* pLocal1 = (Object_14332D4D0_1*)sub_0000000143308B30((char*)pArg1 - 32, 38);
    *(Object_14332D4D0*)(&pLocal1->n10) = *(Object_14332D4D0*)pArg2;
}
