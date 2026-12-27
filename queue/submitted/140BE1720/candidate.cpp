// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct D2GameStrc;
struct Object_140BE1720;
struct Object_140BE1720
{
    char _unk0x00[0x2238];
    long long a2238[1];
};

void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE1720
void PLAYER_RemoveAllPlayers(Object_140BE1720* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = (void*)pArg1->a2238[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = pLocal2;
            pLocal2 = SUNIT_GetNextUnitFromList(pLocal2);
            sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal3);
        }
    }
}
