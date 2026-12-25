// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_143DA8AC0;
struct Object_143D0E830;
struct Object_143D0E830
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000143DA8AC0(Object_143DA8AC0*);   // 0x0000000143DA8AC0

// 0x0000000143D0E830
void* sub_0000000143D0E830(Object_143D0E830* pArg1, void* pArg2)
{
    if (pArg1->p18)
    {
        return sub_0000000140387B90((LootFilterString*)pArg2, sub_0000000143DA8AC0((Object_143DA8AC0*)pArg1->p18));
    }
}
