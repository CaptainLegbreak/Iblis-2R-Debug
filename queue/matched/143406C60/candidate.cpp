// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533DCE0_1;

void sub_000000014533DCE0(unsigned long long, Object_14533DCE0_1*, int);   // 0x000000014533DCE0

// 0x0000000143406C60
void sub_0000000143406C60(void* pArg1, int nArg2, unsigned long long nArg3, int nArg4)
{
    if (nArg2 < 0)
    {
        nArg2 = 0;
    }
    if (nArg4 > nArg2)
    {
        nArg4 = nArg2;
    }
    sub_000000014533DCE0(nArg3, (Object_14533DCE0_1*)pArg1, nArg4);
}
