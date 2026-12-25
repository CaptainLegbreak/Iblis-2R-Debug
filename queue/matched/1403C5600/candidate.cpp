// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DC100;
struct Object_1403C5600;
struct Object_1403C5600
{
    void* p00;                          // 0x00
};

extern char g_0000000149D35070[];   // 0x0000000149D35070
void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void* sub_00000001403DC080(void*, void*);   // 0x00000001403DC080
int sub_00000001403DC100(Object_1403DC100*);   // 0x00000001403DC100

// 0x00000001403C5600
bool sub_00000001403C5600(void* pArg1, int nArg2, Object_1403C5600* pArg3)
{
    if (false)
    {
        sub_00000001403D13F0(&pArg1);
    }
    if ((unsigned long long)(long long)nArg2 >= (unsigned long long)(long long)sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070))
    {
        return false;
    }
    pArg3->p00 = sub_00000001403DC080(g_0000000149D35070, (void*)(long long)nArg2);
    return true;
}
