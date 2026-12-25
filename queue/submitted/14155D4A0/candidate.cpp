// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14155D4A0;
struct Object_14155D4A0_1;
struct Object_14155D4A0_2;
struct Object_14155D4A0
{
    void* _unk0x00[4];
};
struct Object_14155D4A0_1
{
    void* _unk0x00[2];
};
struct Object_14155D4A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* GetSoundEngine(void*);   // 0x000000014155D350
float sub_000000014155E010(void*, float);   // 0x000000014155E010
void sub_000000014155F910(void*);   // 0x000000014155F910
void* sub_0000000141560490(void*, void*);   // 0x0000000141560490
// iblis: differs the result is used here
void sub_0000000141560B90(void*);   // 0x0000000141560B90

// 0x000000014155D4A0
float sub_000000014155D4A0(Object_14155D4A0_2* pArg1)
{
    Object_14155D4A0 tLocal2;
    GetSoundEngine(&tLocal2);
    Object_14155D4A0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    float fLocal5 = sub_000000014155E010(sub_0000000141560490(pLocal3, &pArg1->n10), -1.0f);
    if (false)
    {
        sub_000000014155F910(&tLocal2);
    }
    float fLocal1 = fLocal5;
    sub_0000000141560B90(&tLocal2);
    return fLocal1;
}
