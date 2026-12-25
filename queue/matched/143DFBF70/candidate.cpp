// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DE9B20;
struct Object_143DFBF70;
struct Object_143DFBF70
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

int sub_0000000143DE9B20(Object_143DE9B20*, void*, int);   // 0x0000000143DE9B20

// 0x0000000143DFBF70
void sub_0000000143DFBF70(Object_143DFBF70* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 != 3)
    {
        int nLocal1 = sub_0000000143DE9B20((Object_143DE9B20*)pArg1, pArg2, 2);
        if (!nLocal1)
        {
            pArg1->n18 = 3;
        }
    }
}
