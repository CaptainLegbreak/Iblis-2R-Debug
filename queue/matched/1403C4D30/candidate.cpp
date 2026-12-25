// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149D35120[];   // 0x0000000149D35120
extern char g_0000000149D35148[];   // 0x0000000149D35148
extern bool g_0000000149D351C8;   // 0x0000000149D351C8
bool sub_00000001403C52C0(void*);   // 0x00000001403C52C0
void sub_00000001403C54B0();   // 0x00000001403C54B0
bool sub_00000001403E45F0(void*);   // 0x00000001403E45F0
void sub_00000001403E4C00(void*);   // 0x00000001403E4C00

// 0x00000001403C4D30
void sub_00000001403C4D30()
{
    if (!g_0000000149D351C8)
    {
        return;
    }
    unsigned char nLocal1 = (unsigned char)sub_00000001403C52C0(g_0000000149D35120);
    if (nLocal1)
    {
        if (!sub_00000001403E45F0(g_0000000149D35148))
        {
            sub_00000001403E4C00(g_0000000149D35148);
        }
        g_0000000149D351C8 = 0;
        sub_00000001403C54B0();
    }
}
