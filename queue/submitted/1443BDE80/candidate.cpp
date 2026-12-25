// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443BF850;
struct Object_1443BF850_1;
struct Object_1443BDE80;
struct Object_1443BDE80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17F];
    int n190;                           // 0x190
    int n194;                           // 0x194
    int n198;                           // 0x198
};

void sub_00000001443BF850(void*, Object_1443BF850_1*, Object_1443BF850*, int, int, int);   // 0x00000001443BF850

// 0x00000001443BDE80
int sub_00000001443BDE80(Object_1443BDE80* pArg1, void* pArg2)
{
    sub_00000001443BF850(pArg1->p00, (Object_1443BF850_1*)pArg1->p08, (Object_1443BF850*)(&pArg1->n10), pArg1->n190, pArg1->n194, pArg1->n198);
    return 1;
}
