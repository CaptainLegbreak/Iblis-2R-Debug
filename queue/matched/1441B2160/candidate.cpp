// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B2160;
struct Object_1441B2160
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001441B2160
void sub_00000001441B2160(Object_1441B2160* pArg1, void* pArg2, int nArg3)
{
    memset(pArg1, 0, 32);
    pArg1->p10 = pArg2;
    pArg1->p08 = pArg2;
    pArg1->n18 = nArg3;
}
