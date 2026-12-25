// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_141154280;
struct Object_141154280
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0
int sub_0000000140C50F90(int);   // 0x0000000140C50F90

// 0x0000000141154280
bool sub_0000000141154280(Object_141154280* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    if (pArg1->n09)
    {
        switch (UnitGetType((UNIT*)pArg2))
        {
        case 3:
        {
            int nLocal1 = sub_0000000140C50F90(sub_0000000140AF43E0((UNIT*)pArg2));
            return nLocal1 & sub_0000000140C50F90(0x40000) ? true : false;
        }
        }
        return false;
    }
    else
    {
        return true;
    }
}
