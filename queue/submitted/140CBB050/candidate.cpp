// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CBB050;
struct Object_140CBB050
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140381630(void*);   // 0x0000000140381630
void* sub_000000014052E040(void*);   // 0x000000014052E040
void sub_0000000140CB8CA0(void*, void*, void*, void*);   // 0x0000000140CB8CA0
void* sub_0000000140CBA760(void*);   // 0x0000000140CBA760

// 0x0000000140CBB050
void* sub_0000000140CBB050(Object_140CBB050* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = sub_0000000140CBA760(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140352CE0(pArg5);
    void* pLocal3 = sub_0000000140381630(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    sub_0000000140CB8CA0(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
