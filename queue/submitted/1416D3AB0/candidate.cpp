// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141000A70;
struct Object_1416D3AB0;
struct Object_1416D3AB0
{
    long long _unk0x00[34];
};

extern void* g_0000000145FCD4B0;   // 0x0000000145FCD4B0
extern void* g_0000000145FCD4D0;   // 0x0000000145FCD4D0
extern unsigned char gatRGBAPalette[];   // 0x000000014ABD78E0
extern int g_000000014AC43C08;   // 0x000000014AC43C08
int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void sub_0000000141000A70(Object_141000A70*);   // 0x0000000141000A70
bool sub_00000001416D4200(void*);   // 0x00000001416D4200
// iblis: differs the result is used here

// 0x00000001416D3AB0
int sub_00000001416D3AB0(unsigned char nArg1)
{
    int nLocal1 = 0;
    int nLocal2 = nArg1 + 1;
    if (nLocal2 < 1)
    {
        nLocal2 = 1;
    }
    g_000000014AC43C08 = nArg1;
    Object_1416D3AB0 tLocal3;
    sub_0000000140495C10((char*)(&tLocal3), (char const*)g_0000000145FCD4B0, (void*)"data\\global", nLocal2, g_0000000145FCD4D0);
    nLocal1 = sub_00000001416D4200(&tLocal3);
    sub_0000000141000A70((Object_141000A70*)(&((int*)gatRGBAPalette)[0]));
    return nLocal1;
}
