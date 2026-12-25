// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14498E290;
struct Object_14498E290
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

void* sub_00000001449C1740(void*);   // 0x00000001449C1740
void sub_00000001449EE5A0(void*, void*, void*);   // 0x00000001449EE5A0

// 0x000000014498E290
void* sub_000000014498E290(Object_14498E290* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nC8;
    sub_00000001449EE5A0(pLocal1, pArg2, sub_00000001449C1740(pArg3));
    return pArg2;
}
