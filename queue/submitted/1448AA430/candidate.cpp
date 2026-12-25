// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448AA430;
struct Object_1448AA430
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_0000000143DB6190(void*);   // 0x0000000143DB6190
void sub_000000014488D500(void*, void*, void*);   // 0x000000014488D500

// 0x00000001448AA430
void sub_00000001448AA430(Object_1448AA430* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000143DB6190(&pArg1->n08);
    sub_000000014488D500(pLocal1, &pArg1->n10, pLocal2);
}
