// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014A9EA048[];   // 0x000000014A9EA048
extern int g_000000014A9EA064;   // 0x000000014A9EA064
bool sub_0000000141000A30();   // 0x0000000141000A30
void sub_000000014100B9B0(void*);   // 0x000000014100B9B0

// 0x00000001410088F0
void sub_00000001410088F0(unsigned char nArg1)
{
    if ((g_000000014A9EA064 ? true : false) != nArg1)
    {
        g_000000014A9EA064 = nArg1 && sub_0000000141000A30();
        sub_000000014100B9B0(g_000000014A9EA048);
    }
}
