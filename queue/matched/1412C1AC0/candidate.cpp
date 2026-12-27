// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C1AC0;
struct Object_1412C1AC0_1;
struct Object_1412C1AC0
{
    void* _unk0x00[8];
};
struct Object_1412C1AC0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    int nC0;                            // 0xC0
    unsigned char nC4;                  // 0xC4
};

int sub_000000014066A710(void*);   // 0x000000014066A710

extern Object_1412C1AC0 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001412C1AC0
void* sub_00000001412C1AC0(Object_1412C1AC0_1* pArg1)
{
    *(Object_1412C1AC0*)pArg1 = g_000000014826EF50;
    *(Object_1412C1AC0*)(&pArg1->n40) = g_000000014826EF50;
    *(Object_1412C1AC0*)(&pArg1->n80) = g_000000014826EF50;
    pArg1->nC0 = sub_000000014066A710((void*)"");
    pArg1->nC4 = 0;
    return pArg1;
}
