// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143654F80;
struct Object_143654F80_1;
struct Object_143654F80_1
{
    char _unk0x00[0x20];
};
struct Object_143654F80
{
    char _unk0x00[0x8];
    Object_143654F80_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143636810(void*, unsigned int);   // 0x0000000143636810
void* sub_0000000143655050(void*);   // 0x0000000143655050
void* sub_00000001436550D0(void*, void*);   // 0x00000001436550D0

// 0x0000000143654F80
void* sub_0000000143654F80(Object_143654F80* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143636810(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)32, &pArg1->p08[(unsigned long long)pArg1->n10]);
    void* pLocal2 = sub_0000000143655050(pArg2);
    void* pLocal3 = sub_00000001436550D0(pLocal1, pLocal2);
    ++pArg1->n10;
    return pLocal3;
}
