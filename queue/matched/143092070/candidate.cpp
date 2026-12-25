// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143092070;
struct Object_143092070_1;
struct Object_143092070_2;
struct Object_143092070
{
    void* _unk0x00[12];
};
struct Object_143092070_1
{
    void* _unk0x00[252];
};
struct Object_143092070_2
{
    char _unk0x00[0x3DC];
    int n3DC;                           // 0x3DC
    char _unk0x3E0[0x30];
    unsigned char n410;                 // 0x410
    unsigned char n411;                 // 0x411
};

void sub_0000000143092F10(void*, void*, int, void*);   // 0x0000000143092F10

// 0x0000000143092070
void sub_0000000143092070(Object_143092070_2* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143092F10(pArg1, &((Object_143092070*)(&((Object_143092070_1*)pArg2)[0]))[0], 189, pArg3);
    pArg1->n410 = 0;
    pArg1->n411 = 1;
    pArg1->n3DC = 0;
}
