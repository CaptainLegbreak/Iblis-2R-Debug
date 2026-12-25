// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140A650B0;
struct Object_140A650B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x4];
    int n34;                            // 0x34
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    int n48;                            // 0x48
};

extern void* g_0000000145CE0EE8;   // 0x0000000145CE0EE8
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840

// 0x0000000140A650B0
void sub_0000000140A650B0(void* pArg1)
{
    Object_140A650B0* pLocal1 = (Object_140A650B0*)pArg1;
    pLocal1->p00 = g_0000000145CE0EE8;
    pLocal1->p08 = g_0000000145CE0EE8;
    pLocal1->n34 = 0;
    if (!pLocal1->p20)
    {
        return;
    }
    pLocal1->p28 = pLocal1->p20;
    UNITROOM_RemoveUnitFromRoom((UNIT*)pLocal1->p40);
    pLocal1->n48 |= 2;
}
