// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A6870;
struct Object_1434A6870
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    void* p50;                          // 0x50
};

unsigned short sub_00000001434A8220(int*, int, void*);   // 0x00000001434A8220

// 0x00000001434A6870
unsigned short sub_00000001434A6870(Object_1434A6870* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = (void**)pArg1->p50 + nArg2;
    return sub_00000001434A8220((int*)pLocal1, nArg3, &pArg1->n10);
}
