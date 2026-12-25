// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143259E60;
struct Object_143259EB0;
struct Object_143259EB0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

int sub_0000000143259760(void*, void*, int, int, void*);   // 0x0000000143259760
int sub_0000000143259E60(Object_143259E60*, int, void*);   // 0x0000000143259E60

// 0x0000000143259EB0
int sub_0000000143259EB0(Object_143259EB0* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    int nLocal1;
    nLocal1 = sub_0000000143259E60((Object_143259E60*)pArg1, nArg5, pArg6);
    if (nLocal1)
    {
    }
    else
    {
    {
        nLocal1 = sub_0000000143259760(&pArg1->n10, pArg2, nArg3, nArg4, pArg6);
    }
    }
    return nLocal1;
}
