// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14370ACA0;
struct Object_14370ACA0
{
    float f00;                          // 0x00
};


// 0x000000014370ACA0
void sub_000000014370ACA0(short nArg1, short nArg2, short nArg3, Object_14370ACA0* pArg4)
{
    if (nArg1 >= -nArg2 && nArg1 <= nArg2)
    {
        pArg4->f00 = 0.0f;
        return;
    }
    pArg4->f00 = (float)nArg1 / (float)nArg3;
}
