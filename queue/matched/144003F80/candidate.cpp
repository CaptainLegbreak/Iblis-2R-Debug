// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_00000001489E2547[];   // 0x00000001489E2547
extern char g_000000014B84D4B0[];   // 0x000000014B84D4B0
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_0000000140F82580(void*, void*);   // 0x0000000140F82580
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0

// 0x0000000144003F80
void sub_0000000144003F80(void* pArg1)
{
    sub_0000000140F82580(g_000000014B84D4B0, g_00000001489E2547);
    void* pLocal1 = sub_000000014082CE60(pArg1, (void*)"InputText");
    if (pLocal1)
    {
        sub_00000001416039B0(pLocal1, 1);
    }
}
