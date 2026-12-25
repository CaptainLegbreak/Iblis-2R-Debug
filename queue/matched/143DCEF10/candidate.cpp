// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DCEF10;
struct Object_143DCEF10_1;
struct Object_143DCEF10
{
    Object_143DCEF10_1* p00;            // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                  // 0x48
};
struct Object_143DCEF10_1
{
    void* p00;                          // 0x00
};


// 0x0000000143DCEF10
void sub_0000000143DCEF10(Object_143DCEF10* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143DCEF10*)(&pArg1->n48))
    {
        void* pLocal1 = pArg1->p00->p00;
        ((void (*)(void*, int))pLocal1)(pArg1, 0);
    }
}
