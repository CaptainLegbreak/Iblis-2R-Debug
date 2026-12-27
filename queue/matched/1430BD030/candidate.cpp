// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000147C88380;   // 0x0000000147C88380
extern char g_000000014B028138[];   // 0x000000014B028138
extern char g_000000014B028150[];   // 0x000000014B028150
int sub_00000001430BD4C0(void*);   // 0x00000001430BD4C0
int sub_00000001430BD4D0(void*);   // 0x00000001430BD4D0
int sub_00000001430BD4E0(void*);   // 0x00000001430BD4E0

extern float g_0000000147C88BF8[];   // 0x0000000147C88BF8

// 0x00000001430BD030
void* sub_00000001430BD030(int nArg1, unsigned int nArg2)
{
    double fLocal1;
    *(void**)&fLocal1 = g_0000000147C88380;
    if (nArg1 == 1)
    {
        *(float*)((char*)&fLocal1 + 0) = g_0000000147C88BF8[nArg2 % (unsigned int)sub_00000001430BD4C0(g_0000000147C88BF8)];
    }
    else
    {
        if (nArg1 == 2)
        {
            *(void**)&fLocal1 = (void*)((long long*)g_000000014B028138)[nArg2 % (unsigned int)sub_00000001430BD4D0(g_000000014B028138)];
        }
        else
        {
            if (nArg1 == 3)
            {
                *(void**)&fLocal1 = (void*)((long long*)g_000000014B028150)[nArg2 % (unsigned int)sub_00000001430BD4E0(g_000000014B028150)];
            }
        }
    }
    return *(void**)&fLocal1;
}
