// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457BD8A0;
struct Object_1457BD8A0_1;
struct Object_1457BD8A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1457BD8A0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_00000001457BD940(void*, void*);   // 0x00000001457BD940

// 0x00000001457BD8A0
void* sub_00000001457BD8A0(Object_1457BD8A0* pArg1, Object_1457BD8A0_1* pArg2)
{
    sub_00000001457BD940(pArg1, pArg2);
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
