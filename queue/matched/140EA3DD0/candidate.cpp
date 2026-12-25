// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9A170_1;
struct ROOM;
struct UNIT;
struct Object_140EA3DD0;
struct Object_140EA3DD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C9A170(Object_140C9A170_1*, void*, void*);   // 0x0000000140C9A170

// 0x0000000140EA3DD0
void sub_0000000140EA3DD0(Object_140EA3DD0* pArg1)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1->p08);
    void* pLocal2 = sub_000000014090E170(pLocal1);
    while (pLocal2)
    {
        if (UnitGetType((UNIT*)pLocal2) == 5)
        {
            sub_0000000140C9A170((Object_140C9A170_1*)pArg1->p00, pArg1->p10, pLocal2);
        }
        pLocal2 = sub_00000001409F4150((UNIT*)pLocal2);
    }
}
