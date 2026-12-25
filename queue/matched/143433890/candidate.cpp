// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143433890;
struct Object_143433890
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void sub_00000001434339D0(void*, void*, void*);   // 0x00000001434339D0

// 0x0000000143433890
void* sub_0000000143433890(Object_143433890* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001434339D0(pArg1, pArg2, pArg4);
    pArg1->p20 = pArg3;
    return pArg1;
}
