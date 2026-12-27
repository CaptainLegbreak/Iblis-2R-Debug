// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140857D80;
struct Object_140857D80_1;
struct Object_140857D80_2;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140857D80_2
{
    char _unk0x00[0x100];
};
struct Object_140857D80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x30];
};
struct Object_140857D80
{
    char _unk0x00[0xFC];
    short anFC[1];                          // 0xFC
};

bool sub_000000014036AEC0();   // 0x000000014036AEC0
int sub_000000014036B170();   // 0x000000014036B170
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000140857D80
void sub_0000000140857D80(unsigned char nArg1, void* pArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140857D80* pLocal1 = (Object_140857D80*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg4));
    if (!pLocal1)
        return;
    int nLocal2 = sub_000000014036AEC0();
    Object_140857D80_1 tLocal3 = {};
    int nLocal4 = pLocal1->anFC[nLocal2];
    int nLocal5 = sub_000000014036B170();
    if (!DATATBLS_CalculateMonsterStatsByLevel(nArg1, nArg4, nLocal5, nLocal2, nLocal4, 1, &tLocal3, 0))
        return;
    int nLocal6 = (tLocal3.n00 + tLocal3.n04) / 2;
    nLocal6 += nLocal6 * nArg5 / 100;
    nLocal6 += nArg6;
    if (nLocal6 != 0)
    {
        Object_140857D80_2 tLocal7;
        sub_0000000140381040(&tLocal7, sub_0000000140F44550(nArg3), nLocal6);
        sub_000000014040D240(pArg2, &tLocal7);
        sub_000000014040D240(pArg2, StrGetStringByKey(sub_0000000140384160_Arg((void*)"newline")));
    }
}
