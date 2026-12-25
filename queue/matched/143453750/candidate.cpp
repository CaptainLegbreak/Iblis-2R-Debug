// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143453750;
struct Object_143453750
{
    int n00;                            // 0x00
};

int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
char sub_00000001434536C0(int);   // 0x00000001434536C0
void* sub_00000001434536F0();   // 0x00000001434536F0
int sub_00000001434562B0(void*, void*, int, void*);   // 0x00000001434562B0

// 0x0000000143453750
int sub_0000000143453750(void* pArg1, void* pArg2, int nArg3, Object_143453750* pArg4)
{
    int nLocal1 = 0;
    if (!pArg4 || sub_00000001434536C0(pArg4->n00))
    {
        return 0;
    }
    if (!pArg1)
    {
        pArg1 = sub_00000001434536F0();
    }
    nLocal1 = sub_00000001434562B0(pArg1, pArg2, nArg3, 0);
    return sub_0000000143406590(pArg2, nArg3, nLocal1, pArg4);
}
