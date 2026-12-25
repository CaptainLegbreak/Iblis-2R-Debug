// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A11D0;
struct Object_1436A11D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_00000001436A00E0(void*, void*, void*, void*);   // 0x00000001436A00E0

// 0x00000001436A11D0
void sub_00000001436A11D0(void* pArg1, Object_1436A11D0* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001436A00E0(pArg1, pArg2->p08, pArg3, pArg4);
}
