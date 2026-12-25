// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A6F30;
struct Object_1434A70D0;
struct Object_1434A70D0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};

void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
bool sub_00000001434A6F30(Object_1434A6F30*, int);   // 0x00000001434A6F30

// 0x00000001434A70D0
int sub_00000001434A70D0(Object_1434A70D0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = pArg1->n6C + nArg3;
    if ((char)sub_00000001434A6F30((Object_1434A6F30*)pArg1, nLocal1))
    {
        pArg1->n6C = nLocal1;
        sub_0000000143405110((short*)pArg1->p60 + (pArg1->n68 - pArg1->n6C), pArg2, nArg3);
    }
    return pArg1->n6C;
}
