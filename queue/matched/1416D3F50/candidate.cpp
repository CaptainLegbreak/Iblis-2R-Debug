// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141000A70;

extern int g_0000000149A20CDC;   // 0x0000000149A20CDC
extern unsigned char gatRGBAPalette[];   // 0x000000014ABD78E0
extern int g_000000014AC43E10;   // 0x000000014AC43E10
extern int g_000000014AC43E14;   // 0x000000014AC43E14
extern int g_000000014AC43E18;   // 0x000000014AC43E18
void sub_0000000141000A70(Object_141000A70*);   // 0x0000000141000A70
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001416D3F50
void sub_00000001416D3F50()
{
    if (g_0000000149A20CDC)
    {
        if (g_000000014AC43E10)
        {
            if ((unsigned int)(sub_0000000143701630() - g_000000014AC43E14) > 0x7D0)
            {
                g_000000014AC43E14 = sub_0000000143701630();
                --g_000000014AC43E18;
                if (g_000000014AC43E18 <= 0)
                {
                    g_0000000149A20CDC = 0;
                    g_000000014AC43E10 = 0;
                }
            }
            else
            {
                return;
            }
        }
        else
        {
            g_0000000149A20CDC = 0;
        }
        sub_0000000141000A70((Object_141000A70*)(&((int*)gatRGBAPalette)[0]));
    }
}
