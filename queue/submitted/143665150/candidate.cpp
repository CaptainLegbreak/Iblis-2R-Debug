// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA080[];   // 0x0000000149ADA080
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
extern int g_000000014B07BF0C;   // 0x000000014B07BF0C
int sub_0000000143665E40(int, unsigned char);   // 0x0000000143665E40

// 0x0000000143665150
int sub_0000000143665150(int nArg1, long long nArg2, long long nArg3, long long nArg4, long long nArg5, long long nArg6)
{
    if (!nArg2 || !nArg3 || !nArg4 || !nArg5 || !nArg6)
    {
        return 2;
    }
    if (g_000000014B07BF0C)
    {
        ++g_000000014B07BF0C;
        return 0;
    }
    *(long long*)g_0000000149ADA070 = nArg2;
    *(long long*)gpfn_00000001418A86E8 = nArg3;
    *(long long*)g_0000000149ADA088 = nArg5;
    *(long long*)g_0000000149ADA080 = nArg4;
    *(long long*)g_0000000149ADA090 = nArg6;
    return sub_0000000143665E40(nArg1, 0);
}
