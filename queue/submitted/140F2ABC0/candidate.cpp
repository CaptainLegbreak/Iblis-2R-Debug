// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2GameStrc;
struct Object_140F2ABC0_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140F2ABC0_1
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F2ABC0
void ACT4Q2_Callback14_PlayerJoinedGame(void* pArg1, Object_140F2ABC0_1* pArg2)
{
    if (pArg2->p00->gameVersion != (E8)1)
    {
        void* pLocal1 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
        if (sub_00000001409A5180(pLocal1, 26, 9) && !sub_00000001409A5180(pLocal1, 28, 0))
        {
            sub_00000001409A52B0(pLocal1, 26, 9);
        }
    }
}
