// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C3040;
struct Object_1448C3040
{
    char _unk0x00[0x220];
    unsigned char n220;                 // 0x220
};

void* sub_00000001448F77C0(void*);   // 0x00000001448F77C0
void sub_00000001449288C0(void*, void*, void*);   // 0x00000001449288C0

// 0x00000001448C3040
void* sub_00000001448C3040(Object_1448C3040* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n220;
    sub_00000001449288C0(pLocal1, pArg2, sub_00000001448F77C0(pArg3));
    return pArg2;
}
