// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F16530;
struct Object_144F166F0;
struct Object_144F166F0_1;
struct Object_144F166F0
{
    unsigned long long n00;             // 0x00
    int a08[1];
};
struct Object_144F166F0_1
{
    int a00[1];
};

extern char g_000000014935C580[];   // 0x000000014935C580
void sub_0000000144F16530(Object_144F16530*, void*, unsigned long long);   // 0x0000000144F16530
int sub_0000000144F17570(int);   // 0x0000000144F17570
void* sub_0000000144F175B0(unsigned long long);   // 0x0000000144F175B0

// 0x0000000144F166F0
void sub_0000000144F166F0(Object_144F166F0* pArg1, Object_144F166F0_1* pArg2)
{
    char aLocal1[8];
    *(long long*)((char*)&aLocal1 + 0) = (long long)sub_0000000144F175B0(pArg1->n00);
    sub_0000000144F16530((Object_144F16530*)pArg1, g_000000014935C580, (55 - pArg1->n00 / 8) % 64 + 1);
    sub_0000000144F16530((Object_144F16530*)pArg1, aLocal1, 8);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < 5; ++nLocal2)
    {
        pArg2->a00[nLocal2] = sub_0000000144F17570(pArg1->a08[nLocal2]);
    }
}
