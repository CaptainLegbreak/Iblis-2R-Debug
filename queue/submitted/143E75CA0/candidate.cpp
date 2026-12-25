// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E75A00;
struct Object_143E75CA0;
struct Object_143E75CA0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xA3];
    float fE4;                          // 0xE4
};

void* sub_0000000143E4BEE0(void*, void*);   // 0x0000000143E4BEE0
void sub_0000000143E75A00(Object_143E75A00*, float, float);   // 0x0000000143E75A00

// 0x0000000143E75CA0
void sub_0000000143E75CA0(Object_143E75CA0* pArg1, int nArg2, float fArg3)
{
    void* pLocal1 = &pArg1->n40;
    void* pLocal2 = sub_0000000143E4BEE0(pLocal1, (void*)(long long)nArg2);
    float fLocal3 = pArg1->fE4;
    sub_0000000143E75A00((Object_143E75A00*)pLocal2, fLocal3, fArg3);
}
