// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000149A20868;   // 0x0000000149A20868
extern int g_0000000149A2086C;   // 0x0000000149A2086C
extern char g_0000000149A20940[];   // 0x0000000149A20940
int sub_0000000140FFD330();   // 0x0000000140FFD330
int sub_0000000140FFD340(void*, void*);   // 0x0000000140FFD340
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001416CC970(int);   // 0x00000001416CC970
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0

// 0x00000001416CC270
int sub_00000001416CC270()
{
    if (!sub_0000000140FFD330())
    {
        sub_0000000141969BE0(9, 0, 0, (void*)"%s", g_0000000149A20940);
        return 0;
    }
    sub_00000001416CC970(g_0000000149A2086C);
    int nLocal1 = sub_0000000140FFD340(&g_0000000149A20868, sub_00000001416CC800());
    return nLocal1;
}
