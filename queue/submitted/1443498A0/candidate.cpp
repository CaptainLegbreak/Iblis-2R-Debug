// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443498A0;
struct Object_1443498A0
{
    int n00;                            // 0x00
};

void sub_0000000144353460(void*, int, void*, int, void*);   // 0x0000000144353460

// 0x00000001443498A0
int sub_00000001443498A0(void* pArg1, int nArg2, void* pArg3, int nArg4, Object_1443498A0* pArg5)
{
    sub_0000000144353460(pArg1, nArg2, pArg3, nArg4, pArg5);
    return pArg5->n00;
}
