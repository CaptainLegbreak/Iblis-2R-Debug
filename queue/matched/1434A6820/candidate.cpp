// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A6820;
struct Object_1434A6820
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    void* p50;                          // 0x50
};

int sub_00000001434A8300(int*, void*);   // 0x00000001434A8300

// 0x00000001434A6820
int sub_00000001434A6820(Object_1434A6820* pArg1, int nArg2)
{
    void* pLocal1 = (void**)pArg1->p50 + nArg2;
    return sub_00000001434A8300((int*)pLocal1, &pArg1->n10);
}
