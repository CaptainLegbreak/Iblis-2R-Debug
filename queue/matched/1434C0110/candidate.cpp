// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143439D90;
struct Object_1434C0110;
struct Object_1434C0110
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    int n60;                            // 0x60
};

extern char g_0000000148205020[];   // 0x0000000148205020
void* sub_0000000143439DC0(Object_143439D90*);   // 0x0000000143439DC0
void sub_000000014349D810(void*);   // 0x000000014349D810

// 0x00000001434C0110
void* sub_00000001434C0110(Object_1434C0110* pArg1, int nArg2)
{
    sub_000000014349D810(pArg1);
    pArg1->p00 = g_0000000148205020;
    sub_0000000143439DC0((Object_143439D90*)(&pArg1->n08));
    pArg1->n60 = nArg2;
    return pArg1;
}
