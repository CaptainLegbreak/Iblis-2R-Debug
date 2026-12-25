// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C0E60;
struct Object_1429C0E60
{
    int n00;                            // 0x00
    float a04[1];
};


// 0x00000001429C0E60
void* sub_00000001429C0E60(Object_1429C0E60* pArg1, int nArg2, float fArg3)
{
    pArg1->n00 = nArg2;
    pArg1->a04[0] = fArg3;
    return pArg1;
}
