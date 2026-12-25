// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443E6C70;
struct Object_1443E6C70_1;
struct Object_1443E6C70_2;
struct Object_1443E6C70
{
    void* p00;                          // 0x00
};
struct Object_1443E6C70_1
{
    char _unk0x00[0x48];
    Object_1443E6C70* p48;              // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1443E6C70_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

int sub_0000000144345BC0(unsigned char*, int, unsigned char*, int);   // 0x0000000144345BC0

// 0x00000001443E6C70
int sub_00000001443E6C70(Object_1443E6C70_1* pArg1, Object_1443E6C70_2* pArg2)
{
    void* pLocal1 = (char*)pArg1->p48->p00 + pArg1->n50;
    void* pLocal2 = pArg2->p10;
    return sub_0000000144345BC0((unsigned char*)pLocal1, pArg1->n54, (unsigned char*)pLocal2, 16);
}
