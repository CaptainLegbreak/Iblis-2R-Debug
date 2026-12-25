// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145788280;
struct Object_145788280
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    long long n50;                          // 0x50
    unsigned char n58;                      // 0x58
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001457863F0(void*, void*);   // 0x00000001457863F0
// iblis: differs its result is used here
void* sub_00000001457864E0(void*, void*);   // 0x00000001457864E0

// 0x0000000145788280
void* sub_0000000145788280(Object_145788280* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n58;
    sub_00000001457863F0(sub_00000001457864E0(pLocal2, &pArg1->n50), pArg2);
    long long nLocal3 = pArg1->n50;
    ++pArg1->n50;
    long long nLocal4 = nLocal3;
    sub_0000000141066960(&pLocal1);
    return (void*)nLocal4;
}
