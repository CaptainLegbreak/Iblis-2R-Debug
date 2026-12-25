// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A62E0;
struct Object_1436A62E0_1;
struct Object_1436A62E0_2;
struct Object_1436A62E0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436A62E0_1
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};
struct Object_1436A62E0_2
{
    char _unk0x00[0x3E8];
    Object_1436A62E0_1* p3E8;           // 0x3E8
};

bool sub_00000001436862C0(void*, int);   // 0x00000001436862C0

// 0x00000001436A62E0
int sub_00000001436A62E0(Object_1436A62E0* pArg1)
{
    Object_1436A62E0_2* pLocal1 = (Object_1436A62E0_2*)pArg1->p18;
    return !(pLocal1->p3E8->n7C & 48) && !sub_00000001436862C0(pLocal1, 0) ? 0 : 1;
}
