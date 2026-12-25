// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CBAEF0;
struct Object_140CBAEF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void sub_0000000140CB8C50(void*, void*, void*);   // 0x0000000140CB8C50
void* sub_0000000140CBA750(void*);   // 0x0000000140CBA750
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770

// 0x0000000140CBAEF0
void* sub_0000000140CBAEF0(Object_140CBAEF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = sub_0000000140CBA750(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140CBA770(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000140CB8C50(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
