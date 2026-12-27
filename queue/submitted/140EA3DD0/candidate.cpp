// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2QuestObjectArgStrc;
struct D2QuestObjectArgStrc
{
    void* ptGame;                       // 0x00
    void* hObject;                      // 0x08
    void* p10;                          // 0x10
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C9A170(D2GameStrc*, void*, void*);   // 0x0000000140C9A170
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA3DD0
void sub_0000000140EA3DD0(D2QuestObjectArgStrc* pArg1)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1->hObject);
    void* pLocal2 = sub_000000014090E170(pLocal1);
    while (pLocal2)
    {
        if (UnitGetType((UNIT*)pLocal2) == 5)
        {
            sub_0000000140C9A170((D2GameStrc*)pArg1->ptGame, pArg1->p10, pLocal2);
        }
        pLocal2 = sub_00000001409F4150((UNIT*)pLocal2);
    }
}
