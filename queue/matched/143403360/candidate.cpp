// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143403360;
struct Object_143403360
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void* sub_000000014342EF70(void*, void*, void*, char, void*);   // 0x000000014342EF70

// 0x0000000143403360
void* sub_0000000143403360(Object_143403360* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p08;
    return sub_000000014342EF70(pLocal1, pArg2, pArg3, (char)pArg1->n10, 0);
}
