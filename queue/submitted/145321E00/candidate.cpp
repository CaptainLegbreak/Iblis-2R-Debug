// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145321E00;
struct Object_145321E00
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void sub_0000000145566EA0(void*, void*);   // 0x0000000145566EA0

// 0x0000000145321E00
void* sub_0000000145321E00(Object_145321E00* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000145566EA0(pLocal1, pArg2);
    pArg1->p40 = pArg3;
    return pArg1;
}
