// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_14378F1A0;
struct Object_14378F1A0_1;
struct Object_14378F1A0_2;
struct Object_14378F1A0
{
    char n00;                           // 0x00
};
struct Object_14378F1A0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14378F1A0_2
{
    unsigned char n00;                  // 0x00
};

void* bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the result is used here
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0

// 0x000000014378F1A0
void* sub_000000014378F1A0(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned long long nLocal1 = (unsigned long long)pArg5;
    while (nLocal1 && ((Object_14378F1A0*)nLocal1)->n00 == 46)
    {
        ++nLocal1;
    }
    unsigned long long nLocal2 = (unsigned long long)bcStrNCopy(pArg1, nArg2, pArg3, pArg4);
    if (((Object_14378F1A0*)nLocal1)->n00 && nArg2 > nLocal2 + 2)
    {
        ((Object_14378F1A0_2*)((char*)pArg1 + nLocal2))->n00 = 46;
        ++nLocal2;
        return bcStrCopy((Registry_1409A3300*)((char*)pArg1 + nLocal2), nArg2 - nLocal2, (void*)nLocal1);
    }
}
