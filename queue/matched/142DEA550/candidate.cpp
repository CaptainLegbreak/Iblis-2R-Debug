// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142DEA550;
struct Object_142DEA550_1;
struct Object_142DEA550_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_142DEA550
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};

void* sub_0000000142DDCB50(void*);   // 0x0000000142DDCB50
void* sub_0000000142DDD300(void*);   // 0x0000000142DDD300
bool sub_0000000142E20B30(void*, void*);   // 0x0000000142E20B30
void sub_0000000142E21020(void*, void*);   // 0x0000000142E21020
void* sub_0000000142E6A5B0(void*);   // 0x0000000142E6A5B0
void* sub_0000000142E6A5D0(void*);   // 0x0000000142E6A5D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142DEA550
void* sub_0000000142DEA550(Object_142DEA550_1** pArg1)
{
    void* pLocal1 = operator new(384);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 384);
        pLocal2 = sub_0000000142DDCB50(pLocal1);
    }
    else
        pLocal2 = nullptr;
    void* pLocal3 = pLocal2;
    int nLocal4 = 39;
    Object_142DEA550 tLocal5;
    sub_0000000142DDD300(&tLocal5);
    tLocal5.p00 = sub_0000000142E6A5D0(&(*pArg1)->n10);
    tLocal5.n08 = 39;
    tLocal5.n0C = 1;
    tLocal5.n10 = 1;
    sub_0000000142E20B30(pLocal3, &tLocal5);
    sub_0000000142E21020(pLocal3, sub_0000000142E6A5B0(&(*pArg1)->n08));
    return pLocal3;
}
