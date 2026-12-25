// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A6F30;
struct Object_1434A7050;
struct Object_1434A7050
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};

bool sub_00000001434A6F30(Object_1434A6F30*, int);   // 0x00000001434A6F30

// 0x00000001434A7050
int sub_00000001434A7050(Object_1434A7050* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n6C + 1;
    if ((char)sub_00000001434A6F30((Object_1434A6F30*)pArg1, nLocal1))
    {
        pArg1->n6C = nLocal1;
        ((unsigned short*)pArg1->p60)[pArg1->n68 - pArg1->n6C] = *(unsigned short*)&nArg2;
    }
    return pArg1->n6C;
}
