// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149E8C258[];   // 0x0000000149E8C258
extern char g_0000000149E8C260[];   // 0x0000000149E8C260
bool sub_00000001406F0C50(void*);   // 0x00000001406F0C50
void sub_00000001406F0C70(void*);   // 0x00000001406F0C70

// 0x00000001406EE3A0
unsigned char sub_00000001406EE3A0()
{
    if (!sub_00000001406F0C50(g_0000000149E8C258) || !sub_00000001406F0C50(g_0000000149E8C260))
    {
        return 0;
    }
    sub_00000001406F0C70(g_0000000149E8C258);
    sub_00000001406F0C70(g_0000000149E8C260);
    return 1;
}
