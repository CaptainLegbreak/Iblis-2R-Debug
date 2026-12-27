// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C0BF0;

extern char g_000000014B0E73C8[];   // 0x000000014B0E73C8
int OsInputIsMouseButtonDown(int);   // 0x00000001436F0CA0
unsigned char sub_00000001439C0BF0(int, Object_1439C0BF0*);   // 0x00000001439C0BF0
void sub_0000000143A41F50();   // 0x0000000143A41F50

// 0x00000001439C0F50
void sub_00000001439C0F50(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    if (sub_00000001439C0BF0(nArg2, (Object_1439C0BF0*)(&nLocal1)) && !OsInputIsMouseButtonDown(nArg2))
    {
        unsigned long long nLocal2 = (long long)nLocal1;
        if (nLocal2 < 5)
        {
        }
        else
        {
            sub_0000000143A41F50();
        }
        ((unsigned char*)g_000000014B0E73C8)[nLocal2] = 0;
    }
}
