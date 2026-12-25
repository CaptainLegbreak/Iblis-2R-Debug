// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FDDD40;
struct Object_142FDDD40_1;
struct Object_142FDDD40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142FDDD40_1
{
    void* _unk0x00[4];
};

void sub_0000000142FDD730(void*, void*, unsigned char);   // 0x0000000142FDD730
void sub_0000000142FDF0A0(void*);   // 0x0000000142FDF0A0

// 0x0000000142FDDD40
void sub_0000000142FDDD40(Object_142FDDD40* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142FDD730(pArg1->p00, (Object_142FDDD40_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000142FDF0A0(pArg1);
}
