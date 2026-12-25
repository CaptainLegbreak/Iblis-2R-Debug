// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E10EC0;
struct Object_140E10EC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140E10EC0
void ACT5Q2_Callback14_PlayerJoinedGame(void* pArg1, Object_140E10EC0* pArg2)
{
    sub_00000001409A52B0(sub_0000000140BC9360(pArg2->p00, pArg2->p18), 36, 4);
}
