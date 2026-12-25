// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14050C200;
struct Object_14050C200
{
    char _unk0x00[0x5A];
    unsigned short n5A;                 // 0x5A
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001403A00A0(UNIT*);   // 0x00000001403A00A0

// 0x000000014050C200
int sub_000000014050C200(void* pArg1)
{
    Object_14050C200* pLocal1 = (Object_14050C200*)pArg1;
    if (pLocal1)
    {
        if (pLocal1->n5A == 0xFFFF)
        {
            return 0;
        }
        void* pLocal2 = UnitGetControl(sub_0000000140367E00());
        if ((unsigned short)sub_00000001403A00A0((UNIT*)pLocal2) == pLocal1->n5A)
        {
            return 1;
        }
    }
    return 0;
}
