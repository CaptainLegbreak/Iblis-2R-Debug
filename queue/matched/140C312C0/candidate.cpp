// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct UNIT;
struct Object_140C312C0;
struct Object_140C312C0
{
    char _unk0x00[0x8];
    E8 n08;                             // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140C312C0
unsigned char sub_0000000140C312C0(Object_140C312C0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg1->n08 == (E8)2)
    {
        if (pArg2)
        {
            if (UnitGetType((UNIT*)pArg2) != 3)
            {
                nLocal1 = UnitIsDead((UNIT*)pArg2) ? true : false;
            }
        }
        else
        {
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
