// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct MissileParams;
struct Object_140C52FC0;
struct UNIT;

struct D2UnitCallStrc
{
    ~D2UnitCallStrc();   // 0x0000000140C50AC0
    void* _unk0x00[1];
};
bool sub_0000000140C50F10(void*);   // 0x0000000140C50F10
void sub_0000000140C52B40(void*, void*);   // 0x0000000140C52B40
// iblis: differs the name there is not one a declaration can have
void sub_0000000140C52FC0(Object_140C52FC0*, void*);   // 0x0000000140C52FC0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C53790
void Fire(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = MISSILES_CreateMissileFromParams((D2GameStrc*)pArg2, (MissileParams*)pArg3);
    if (pLocal1)
    {
        if (sub_0000000140C50F10(pArg4))
        {
            sub_0000000140C52B40(pArg4, pLocal1);
        }
        sub_0000000140C52FC0((Object_140C52FC0*)pArg1, pLocal1);
    }
    ((D2UnitCallStrc*)pArg4)->D2UnitCallStrc::~D2UnitCallStrc();
}
