// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143186A50;
struct Object_143186A50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x97];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x97];
    int n148;                           // 0x148
};

extern char g_0000000147F17850[];   // 0x0000000147F17850
void* sub_0000000143178080(void*, void*);   // 0x0000000143178080
void sub_0000000143185F30(void*);   // 0x0000000143185F30
void* sub_0000000143186390(void*);   // 0x0000000143186390

// 0x0000000143186A50
void* sub_0000000143186A50(Object_143186A50* pArg1)
{
    pArg1->p00 = g_0000000147F17850;
    sub_0000000143186390(&pArg1->n08);
    void* pLocal1 = &pArg1->n10;
    sub_0000000143178080(pLocal1, 0);
    sub_0000000143185F30(&pArg1->n18);
    sub_0000000143185F30(&pArg1->nB0);
    pArg1->n148 = 0;
    return pArg1;
}
