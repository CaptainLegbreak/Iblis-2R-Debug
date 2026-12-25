// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090DB00;
struct ROOM;
struct UNIT;

void sub_000000014090DB00(Object_14090DB00*);   // 0x000000014090DB00
void sub_000000014090DB40(void*);   // 0x000000014090DB40
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x000000014039B6C0
void sub_000000014039B6C0(void* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    int nLocal1 = nArg2;
    int nLocal2 = nArg3;
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    if (nLocal1 != nLocal2)
    {
        void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
        if (!pLocal3)
        {
            return;
        }
        if (nLocal2 == 2)
        {
            sub_000000014090DB00((Object_14090DB00*)pLocal3);
        }
        else
        {
            if (nLocal1 == 2)
            {
                sub_000000014090DB40(pLocal3);
            }
        }
        sub_00000001409E82A0(pArg1);
    }
}
