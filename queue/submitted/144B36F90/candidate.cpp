// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B36C60;
struct Object_144B36F90;
struct Object_144B36F90_1;
struct Object_144B36F90_2;
struct Object_144B36F90
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[4];
};
struct Object_144B36F90_1
{
    void* _unk0x00[2];
};
struct Object_144B36F90_2
{
    long long _unk0x00[3];
};

void* sub_0000000144B36C60(Object_144B36C60*);   // 0x0000000144B36C60
void* sub_0000000144B37240(void*, void*, void*);   // 0x0000000144B37240
void sub_0000000144B375E0(void*, void*, void*);   // 0x0000000144B375E0

// 0x0000000144B36F90
void* sub_0000000144B36F90(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_144B36F90 tLocal1;
    Object_144B36F90_1 tLocal2;
    sub_0000000144B375E0(pArg4, &tLocal1.n18, sub_0000000144B37240(&tLocal1, &nArg3, sub_0000000144B36C60((Object_144B36C60*)(&tLocal2))));
    *(Object_144B36F90_2*)pArg2 = *(Object_144B36F90_2*)(&tLocal1.n18);
    return pArg2;
}
