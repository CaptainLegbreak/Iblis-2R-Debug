// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C308E0;
struct Object_142C308E0_1;
struct Object_142C308E0_1
{
    char _unk0x00[0x18];
};
struct Object_142C308E0
{
    Object_142C308E0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142C36350(void*);   // 0x0000000142C36350
void* sub_0000000142C37220(void*);   // 0x0000000142C37220
void* sub_0000000142C37230(void*);   // 0x0000000142C37230
void* sub_0000000142C97060(void*, unsigned char, unsigned char, void*);   // 0x0000000142C97060
void sub_0000000142CF9D00(void*, void*);   // 0x0000000142CF9D00

// 0x0000000142C308E0
void* sub_0000000142C308E0(Object_142C308E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142CF9D00(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142C308E0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    void* pLocal3 = sub_0000000142C36350(pArg4);
    unsigned char nLocal4 = *(unsigned char*)sub_0000000142C37220(pArg3);
    unsigned char nLocal5 = *(unsigned char*)sub_0000000142C37230(pArg2);
    sub_0000000142C97060(pLocal2, nLocal5, nLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
