// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C3380;
struct Object_1448C3380
{
    char _unk0x00[0x4F0];
    unsigned char n4F0;                 // 0x4F0
};

void* sub_00000001448F77E0(void*);   // 0x00000001448F77E0
void sub_0000000144928AA0(void*, void*, void*);   // 0x0000000144928AA0

// 0x00000001448C3380
void* sub_00000001448C3380(Object_1448C3380* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n4F0;
    sub_0000000144928AA0(pLocal1, pArg2, sub_00000001448F77E0(pArg3));
    return pArg2;
}
