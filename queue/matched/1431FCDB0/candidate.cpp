// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FCE20;
struct Object_1431FCDB0;
struct Object_1431FCDB0
{
    int n00;                            // 0x00
};

void* sub_00000001431FCE20(Object_1431FCE20*, int, int*);   // 0x00000001431FCE20
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001431FCDB0
void* sub_00000001431FCDB0(void* pArg1, int nArg2, Object_1431FCDB0* pArg3)
{
    int nLocal2;
    void* pLocal1 = sub_00000001431FCE20((Object_1431FCE20*)pArg1, nArg2, &nLocal2);
    if (!nLocal2 && nArg2 > 0)
    {
        memset(pLocal1, 0, (long long)nArg2);
    }
    pArg3->n00 = nLocal2;
    return pLocal1;
}
