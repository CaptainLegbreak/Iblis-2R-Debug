// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140DA0860;
struct UNIT;
struct sub_0000000140DA0910_Object;
struct Object_140DA0B80;
struct Object_140DA0B80_1;
struct Object_140DA0B80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1D8];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x107];
    int n2F0;                           // 0x2F0
};
struct Object_140DA0B80_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860
int sub_0000000140DA0910(sub_0000000140DA0910_Object*);   // 0x0000000140DA0910
// iblis: differs the result is used here as int

// 0x0000000140DA0B80
void QUESTS_RemovePlayerGUID(Object_140DA0B80* pArg1, Object_140DA0B80_1* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1->p08, pArg2->p18);
    if (sub_00000001409A5180((void**)pLocal1, pArg1->n2F0, 1) == 1)
    {
        if (!sub_00000001409A5180((void**)pLocal1, pArg1->n2F0, 0))
        {
            return;
        }
        if (sub_0000000140DA0910((sub_0000000140DA0910_Object*)(&pArg1->n1E8)) > 0)
        {
            sub_0000000140DA0860((Object_140DA0860*)(&pArg1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xC65));
        }
    }
}
