// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B8DB10;
struct Object_140B8DB10_1;
struct Object_140B8DB10_1
{
    char _unk0x00[0x18];
    Object_140B8DB10* p18;                  // 0x18
};
struct Object_140B8DB10
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x67];
    void* apC0[1];                          // 0xC0
    char _unk0xC8[0x268];
    int n330;                               // 0x330
};

void sub_0000000140B82690(void*, void*, void*);   // 0x0000000140B82690
void sub_0000000140B8E480(void*);   // 0x0000000140B8E480
void sub_0000000140B8EA70(void*);   // 0x0000000140B8EA70
void sub_0000000140B8EFD0(void*, int);   // 0x0000000140B8EFD0
int sub_0000000140B8FAE0(void*, int);   // 0x0000000140B8FAE0

// 0x0000000140B8DB10
void sub_0000000140B8DB10(Object_140B8DB10_1* pArg1)
{
    Object_140B8DB10* pLocal1 = pArg1->p18;
    sub_0000000140B8E480(pArg1);
    sub_0000000140B8EA70(pArg1);
    for (int nLocal2 = 0; nLocal2 < pLocal1->n330; ++nLocal2)
    {
        if (!sub_0000000140B8FAE0(pArg1, nLocal2))
            continue;
        sub_0000000140B82690(&pLocal1->n58, pLocal1->apC0[nLocal2], (void*)128);
        sub_0000000140B8EFD0(pArg1, nLocal2);
    }
}
