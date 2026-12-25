// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D7860;
struct Object_1416D7860
{
    int n00;                            // 0x00
};

void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70

// 0x00000001416D7860
int sub_00000001416D7860(int nArg1)
{
    int nLocal1 = 0x1FFFFFF;
    int nLocal2 = -0x2000000;
    nArg1 = ((Object_1416D7860*)sub_0000000140502C70(&nArg1, &nLocal2, &nLocal1))->n00;
    return nArg1 << 6;
}
