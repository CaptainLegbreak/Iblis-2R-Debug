// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_1409B6450;
struct Object_1409B6450_1;
struct Object_1409B6450
{
    char n00;                           // 0x00
};
struct Object_1409B6450_1
{
    long long _unk0x00[8];
};

void sub_00000001409C03F0(void*, void*, void*, void*);   // 0x00000001409C03F0
void bcStrCopy(Registry_1409A3300*, int, void*);   // 0x0000000143776A30
extern "C" unsigned long long strlen(const char*);

// 0x00000001409B6450
void sub_00000001409B6450(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg2);
    if (nLocal1)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            if (((Object_1409B6450*)((char*)pArg2 + nLocal2))->n00 == 47)
            {
                ((Object_1409B6450*)((char*)pArg2 + nLocal2))->n00 = 92;
            }
        }
    }
    if (nLocal1 > 1)
    {
        Object_1409B6450_1 tLocal3;
        sub_00000001409C03F0(&tLocal3, (void*)"%s\\%s", pArg1, pArg2);
        bcStrCopy((Registry_1409A3300*)pArg2, 60, &tLocal3);
    }
}
