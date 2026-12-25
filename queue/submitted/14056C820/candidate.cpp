// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14056C820;
struct Object_14056C820
{
    char _unk0x00[0x408];
    int n408;                           // 0x408
};

int sub_0000000140573970(void*, int, int);   // 0x0000000140573970

// 0x000000014056C820
float sub_000000014056C820(void* pArg1, int nArg2)
{
    Object_14056C820* pLocal1 = (Object_14056C820*)pArg1;
    void* pLocal2 = pLocal1;
    return (float)sub_0000000140573970(pLocal2, pLocal1->n408, nArg2);
}
