// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C31A0;
struct Object_1448C31A0
{
    char _unk0x00[0x310];
    unsigned char n310;                 // 0x310
};

void* sub_00000001448F7800(void*);   // 0x00000001448F7800
void sub_0000000144928C80(void*, void*, void*);   // 0x0000000144928C80

// 0x00000001448C31A0
void* sub_00000001448C31A0(Object_1448C31A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n310;
    sub_0000000144928C80(pLocal1, pArg2, sub_00000001448F7800(pArg3));
    return pArg2;
}
