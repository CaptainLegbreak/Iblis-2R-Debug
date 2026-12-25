// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E67550;
struct Object_142E67550_1;
struct Object_142E67550_1
{
    char _unk0x00[0x7F8];
};
struct Object_142E67550
{
    Object_142E67550_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000142DCADE0(void*, void*, unsigned char);   // 0x0000000142DCADE0
void* sub_0000000142DCBCE0(void*, void*, void*, unsigned char);   // 0x0000000142DCBCE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142E64A10(void*);   // 0x0000000142E64A10

// 0x0000000142E67550
void sub_0000000142E67550(Object_142E67550* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142DCBCE0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000142DCADE0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000142E64A10(pArg1);
}
