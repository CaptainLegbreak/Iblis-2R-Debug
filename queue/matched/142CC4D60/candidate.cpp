// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC4D60;
struct Object_142CC4D60
{
    int n00;                            // 0x00
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0

// 0x0000000142CC4D60
int sub_0000000142CC4D60(int nArg1, int nArg2)
{
    int nLocal1 = 1;
    int nLocal2 = nArg1 >> nArg2;
    return ((Object_142CC4D60*)bcMax(&nLocal2, &nLocal1))->n00;
}
