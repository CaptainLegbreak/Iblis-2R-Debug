// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432F56F0;
struct Object_1432F56F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
};

void sub_00000001432F6C30(void*, void*, void*);   // 0x00000001432F6C30

// 0x00000001432F56F0
void sub_00000001432F56F0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1432F56F0* pLocal1 = (Object_1432F56F0*)pArg2;
    if (pLocal1->p18)
    {
        sub_00000001432F6C30(pArg1, pLocal1->p18, pArg3);
    }
    if (pLocal1->p28)
    {
        sub_00000001432F6C30(pArg1, pLocal1->p28, pArg3);
    }
}
