// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C23C0;
struct Object_1409C23C0_1;
struct Object_1409C23C0
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Object_1409C23C0_1
{
    void* p00;                          // 0x00
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20

// 0x00000001409C23C0
void* sub_00000001409C23C0(Object_1409C23C0* pArg1, void* pArg2, Object_1409C23C0_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg2);
    pArg1->pB8 = pArg3->p00;
    return pArg1;
}
