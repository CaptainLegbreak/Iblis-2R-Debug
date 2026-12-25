// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432DCC90;
struct Object_1432DCC90_1;
struct Object_1432DCC90
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432DCC90_1
{
    void* p00;                          // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432E5480(void*);   // 0x00000001432E5480
// iblis: differs the result is used here
void sub_00000001432E6760(void*);   // 0x00000001432E6760

// 0x00000001432DCC90
void* sub_00000001432DCC90(Object_1432DCC90* pArg1, void* pArg2, void* pArg3, Object_1432DCC90_1* pArg4)
{
    if (false)
    {
        sub_00000001432E6760(pArg3);
    }
    void* pLocal1 = sub_00000001432E5480(pArg1->p10);
    pArg4->p00 = pLocal1;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
