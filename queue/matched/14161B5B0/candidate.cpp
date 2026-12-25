// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_14161B5B0;
struct Object_14161BE80_1;
struct Object_14161B5B0
{
    char _unk0x00[0x7D8];
    bool ab7D8[1];                          // 0x7D8
    char _unk0x7D9[0xF];
    int n7E8;                               // 0x7E8
    char _unk0x7EC[0x23C];
    unsigned char nA28;                     // 0xA28
};
struct Object_140384120
{
    void* _unk0x00[3];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void* sub_000000014161BE80(Object_14161BE80_1*, void*);   // 0x000000014161BE80
void sub_000000014161BF30(void*, void*);   // 0x000000014161BF30

// 0x000000014161B5B0
void sub_000000014161B5B0(Object_14161B5B0* pArg1, Object_140384120_1* pArg2)
{
    Object_140384120 tLocal1;
    Object_140384120* pLocal2 = &tLocal1;
    int nLocal3 = (int)sub_000000014161BE80((Object_14161BE80_1*)pArg1, Handle_141293D00(pLocal2, pArg2));
    for (int nLocal4 = 0; nLocal4 < pArg1->n7E8; ++nLocal4)
    {
        pArg1->ab7D8[nLocal4] = nLocal4 == nLocal3;
    }
    sub_000000014161B270(pArg1, nLocal3);
    sub_000000014161BF30(pArg1, &pArg1->nA28);
}
