// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B8A1528;   // 0x000000014B8A1528
extern void* g_000000014B8A1530;   // 0x000000014B8A1530
extern void* g_000000014B8A1538;   // 0x000000014B8A1538
extern char g_000000014B8A1540[];   // 0x000000014B8A1540
// iblis: differs only its bytes are used here

// 0x00000001444DBD00
void* sub_00000001444DBD00(unsigned char nArg1)
{
    switch (nArg1)
    {
    case 3:
        return g_000000014B8A1528;
    case 5:
        return g_000000014B8A1538;
    case 4:
        return g_000000014B8A1530;
    default:
        return (void*)(*(long long*)g_000000014B8A1540);
    }
}
