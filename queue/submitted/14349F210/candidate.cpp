// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A23D0;
struct Object_14349F210;
struct Object_14349F210_1;
struct Object_14349F210_2;
struct Object_14349F210_3;
struct Object_14349F210
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};
struct Object_14349F210_1
{
    void* p00;                          // 0x00
};
struct Object_14349F210_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_14349F210_3
{
    char _unk0x00[0x8];
    Object_14349F210_2* p08;            // 0x08
};

void sub_0000000143471AE0(void*, int);   // 0x0000000143471AE0
int sub_00000001434A23D0(Object_1434A23D0*, int);   // 0x00000001434A23D0

// 0x000000014349F210
bool sub_000000014349F210(Object_14349F210* pArg1, int nArg2, Object_14349F210_1* pArg3, void* pArg4)
{
    if (nArg2 >= 0 && nArg2 < pArg1->n20)
    {
        Object_14349F210_3* pLocal1 = (Object_14349F210_3*)pArg4;
        if (pArg1->p00)
        {
            pArg3->p00 = ((unsigned short*)pArg1->p00)[nArg2] < pLocal1->p08->n24 ? (char*)pLocal1->p08->p08 + ((unsigned int)((unsigned short*)pArg1->p00)[nArg2]) : (char*)(&((char*)pLocal1->p08->p18)[(unsigned int)((unsigned short*)pArg1->p00)[nArg2]]) - (long long)pLocal1->p08->n24;
        }
        else
        {
            pArg3->p00 = ((int*)pArg1->p08)[nArg2] >= 0 ? (char*)pLocal1->p08->p08 + ((int*)pArg1->p08)[nArg2] : (char*)pLocal1->p08->p18 + (((int*)pArg1->p08)[nArg2] & 0x7FFFFFFF);
        }
        sub_0000000143471AE0(pLocal1, pArg1->p10 ? sub_00000001434A23D0((Object_1434A23D0*)pLocal1->p08, ((unsigned short*)pArg1->p10)[nArg2]) : ((int*)pArg1->p18)[nArg2]);
        return true;
    }
    return false;
}
