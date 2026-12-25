// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144474940;
struct Object_144474940_1;
struct Object_144474940_2;
struct Object_144474940_3;
struct Object_144474940_4;
struct Object_144474940
{
    char _unk0x00[0x368];
    int n368;                           // 0x368
    char _unk0x36C[0x5C];
    void* p3C8;                         // 0x3C8
    void* p3D0;                         // 0x3D0
    void* p3D8;                         // 0x3D8
    void* p3E0;                         // 0x3E0
    char _unk0x3E8[0x18];
    void* p400;                         // 0x400
    void* p408;                         // 0x408
    void* p410;                         // 0x410
    void* p418;                         // 0x418
};
struct Object_144474940_1
{
    int _unk0x00[17];
};
struct Object_144474940_2
{
    int _unk0x00[17];
};
struct Object_144474940_3
{
    long long _unk0x00[1];
};
struct Object_144474940_4
{
    long long _unk0x00[1];
};


// 0x0000000144474940
void sub_0000000144474940(Object_144474940* pArg1)
{
    void* pLocal1 = pArg1->p410;
    void* pLocal2 = pArg1->p3D8;
    pArg1->p3D8 = pArg1->p3C8;
    pArg1->p3C8 = pLocal2;
    pArg1->p3D0 = &((Object_144474940_1*)pArg1->p3C8)[pArg1->n368] + 1;
    pArg1->p3E0 = &((Object_144474940_2*)pArg1->p3D8)[pArg1->n368] + 1;
    pArg1->p410 = pArg1->p400;
    pArg1->p400 = pLocal1;
    pArg1->p408 = &((Object_144474940_3*)pArg1->p400)[pArg1->n368] + 1;
    pArg1->p418 = &((Object_144474940_4*)pArg1->p410)[pArg1->n368] + 1;
}
