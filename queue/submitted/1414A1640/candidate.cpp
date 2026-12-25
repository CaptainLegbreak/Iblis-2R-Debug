// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120_1;
struct Object_1414A1640;
struct sub_0000000140384120_Arg;
struct sub_0000000140384120_Arg
{
    sub_0000000140384120_Arg(Object_140384120_1*);   // 0x0000000140384120
    sub_0000000140384120_Arg(const sub_0000000140384120_Arg&);
    char _unk0x00[0x10];
};
struct Object_1414A1640
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short _unk0x04;
    unsigned char n06;                      // 0x06
    char _unk0x07;
};

void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0
unsigned short sub_00000001414A10C0(void*, sub_0000000140384120_Arg, unsigned char);   // 0x00000001414A10C0
void* sub_00000001414C5CB0(void*, void*);   // 0x00000001414C5CB0
void* sub_00000001414D9A70(void*);   // 0x00000001414D9A70

// 0x00000001414A1640
void* sub_00000001414A1640(void* pArg1, long long* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6)
{
    Object_1414A1640 tLocal1;
    sub_000000014046CCD0(&tLocal1);
    tLocal1.n00 = 0;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001414D9A70(pArg3); ++nLocal2)
    {
        tLocal1.n00 |= sub_00000001414A10C0(pArg1, sub_0000000140384120_Arg((Object_140384120_1*)sub_00000001414C5CB0(pArg3, (void*)nLocal2)), nArg6);
    }
    tLocal1.n02 = 0;
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001414D9A70(pArg4); ++nLocal3)
    {
        tLocal1.n02 |= sub_00000001414A10C0(pArg1, sub_0000000140384120_Arg((Object_140384120_1*)sub_00000001414C5CB0(pArg4, (void*)nLocal3)), nArg6);
    }
    tLocal1.n06 = nArg5;
    *pArg2 = *(long long*)&tLocal1;
    return pArg2;
}
