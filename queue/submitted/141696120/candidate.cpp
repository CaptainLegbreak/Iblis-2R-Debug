// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140728670;
struct Object_141696120;
struct Object_141696120_1;
struct Object_141696120
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    char _unk0x64[0x8];
    int n6C;                            // 0x6C
    unsigned char n70;                  // 0x70
};
struct Object_141696120_1
{
    void* p00;                          // 0x00
};

void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670

// 0x0000000141696120
void sub_0000000141696120(Object_141696120* pArg1, Object_141696120_1* pArg2)
{
    void* pLocal1 = &pArg1->n60;
    sub_0000000140728670((Object_140728670*)pLocal1, pArg2->p00);
    void* pLocal2 = &pArg1->n70;
    void* pLocal3;
    *(int*)((char*)&pLocal3 + 0) = pArg1->n60;
    *(int*)((char*)&pLocal3 + 4) = *(int*)((char*)pArg2 + 4) + pArg1->n6C;
    sub_0000000140728670((Object_140728670*)pLocal2, pLocal3);
}
