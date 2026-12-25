// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A0DDB0;
struct Object_140A0DDB0
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};

extern unsigned char g_0000000145CD68A6;   // 0x0000000145CD68A6
void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
void* sub_0000000140A0F100(long long, unsigned char*);   // 0x0000000140A0F100
void sub_0000000140A196B0(void*, void*);   // 0x0000000140A196B0
void sub_0000000140A19710(void*, unsigned char);   // 0x0000000140A19710

// 0x0000000140A0DDB0
void* DesecrateGetWarnings(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0DDB0* pLocal2 = (Object_140A0DDB0*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetWarnings - No config found.");
        sub_0000000140A19710(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    sub_0000000140A196B0(pArg1, &pLocal2->n238);
    return pArg1;
}
