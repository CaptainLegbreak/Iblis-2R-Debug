// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1A9B0;
struct Object_142A1A9B0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x228];
    unsigned char n248;                     // 0x248
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000142A1D560(void*, int);   // 0x0000000142A1D560

// 0x0000000142A1A9B0
bool sub_0000000142A1A9B0(Object_142A1A9B0* pArg1, unsigned char nArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n248);
    bool bLocal2 = false;
    if (pArg1->n18 >= 0)
        bLocal2 = sub_0000000142A1D560((void*)pArg1->n18, nArg2);
    bool bLocal3 = bLocal2;
    sub_0000000141066960(&pLocal1);
    return bLocal3;
}
