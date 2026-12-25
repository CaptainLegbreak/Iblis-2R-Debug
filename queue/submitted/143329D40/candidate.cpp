// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143306D30_1;
struct Object_143329D40;
struct Object_143329D40_1;
struct Object_143329D40
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_143329D40_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000143306D30(Object_143306D30_1*, int);   // 0x0000000143306D30

// 0x0000000143329D40
void sub_0000000143329D40(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_143329D40_1* pLocal1 = (Object_143329D40_1*)pArg2;
    Object_143329D40* pLocal2 = (Object_143329D40*)sub_0000000143306D30((Object_143306D30_1*)((char*)pArg1 - 32), 59);
    pLocal2->p10 = pLocal1->p10;
    pLocal2->n18 = nArg3;
}
