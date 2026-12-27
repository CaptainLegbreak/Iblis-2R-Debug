// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140384160;
struct Object_14085A120;
struct Object_14085F2F0;
struct Object_14085FAF0;
struct UNIT;
struct D2SkillsTxt;
struct Object_14085A630_1;
struct Object_14085A630_2;
struct Object_14085A630_3;
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char n112;                          // 0x112
};
struct Object_14085A630_1
{
    void* _unk0x00[2];
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
};
struct Object_14085A630_2
{
    long long _unk0x00[2];
};
struct Object_14085A630_3
{
    void* _unk0x00[2];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int RosterPetsCountOfType(UNIT*, int, unsigned char);   // 0x0000000140510FF0
void sub_00000001405117D0(UNIT*, void(*)(void*,void*,void*), void*, int, unsigned char);   // 0x00000001405117D0
void sub_000000014085A120(UNIT*, UNIT*, Object_14085A120*);   // 0x000000014085A120
void* sub_000000014085F2F0(Object_14085F2F0*, void*);   // 0x000000014085F2F0
void sub_000000014085F930(void*);   // 0x000000014085F930
void* sub_000000014085FA60(void*);   // 0x000000014085FA60
void sub_000000014085FAF0(Object_14085FAF0*);   // 0x000000014085FAF0
void sub_00000001408618D0(void*, void*);   // 0x00000001408618D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630

// 0x000000014085A630
void sub_000000014085A630(void* pArg1, void* pArg2, D2SkillsTxt* pArg3, unsigned short nArg4, unsigned short nArg5, unsigned char nArg6)
{
    int nLocal1 = pArg3->n112;
    unsigned char nLocal2 = 1;
    Object_14085A630_1 tLocal3;
    __stosb((unsigned char*)(&tLocal3), 0, 16);
    sub_000000014085F930(&tLocal3);
    __stosb((unsigned char*)(&tLocal3.n10), 0, 4);
    tLocal3.n14 = 0;
    tLocal3.n18 = 0;
    tLocal3.n1C = 0;
    sub_000000014085FA60(&tLocal3.n20);
    sub_000000014085F2F0((Object_14085F2F0*)(&tLocal3.n40), pArg1);
    *(Object_14085A630_2*)(&tLocal3) = *(Object_14085A630_2*)(&tLocal3.n40);
    tLocal3.n10 = nArg4;
    tLocal3.n14 = RosterPetsCountOfType((UNIT*)pArg2, nLocal1, 1);
    tLocal3.n1C = nArg6;
    sub_00000001408618D0(&tLocal3.n20, (void*)(long long)tLocal3.n14);
    sub_00000001405117D0((UNIT*)pArg2, (void(*)(void*,void*,void*))sub_000000014085A120, &tLocal3, nLocal1, 1);
    if (tLocal3.n18 <= 0 && nArg5 != 0x1506)
    {
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg5));
        Object_14085A630_3 tLocal5;
        void* pLocal4 = &tLocal5;
        sub_000000014040D240(pArg1, StrGetStringByKey(from_c_str((Object_140384160*)pLocal4, (void*)"newline")));
    }
    sub_000000014085FAF0((Object_14085FAF0*)(&tLocal3));
}
