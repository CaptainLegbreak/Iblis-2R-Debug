// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143937270;
struct Object_143937270_1;
struct Object_143937270
{
    void* p00;                          // 0x00
};
struct Object_143937270_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};

void* sub_0000000143935210(void*, void*);   // 0x0000000143935210
void* sub_0000000143937540(void*);   // 0x0000000143937540

// 0x0000000143937270
void* sub_0000000143937270(Object_143937270_1* pArg1, int nArg2)
{
    return ((Object_143937270*)sub_0000000143935210(&pArg1->nF8, (void*)((unsigned long long)(long long)nArg2 % (unsigned long long)sub_0000000143937540(&pArg1->nF8))))->p00;
}
