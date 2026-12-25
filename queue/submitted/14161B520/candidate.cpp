// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161B520;
struct Object_14161B520_1;
struct Object_14161B520_1
{
    char _unk0x00[0x7D8];
    unsigned char an7D8[1];                 // 0x7D8
    char _unk0x7D9[0x25F];
    unsigned char nA38;                     // 0xA38
};
struct Object_14161B520
{
    void* _unk0x00[2];
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014161BE80(void*, void*);   // 0x000000014161BE80
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014161BF30(void*, void*);   // 0x000000014161BF30

// 0x000000014161B520
void sub_000000014161B520(Object_14161B520_1* pArg1, void* pArg2)
{
    Object_14161B520 tLocal1;
    Object_14161B520* pLocal2 = &tLocal1;
    int nLocal3 = (int)sub_000000014161BE80(pArg1, Handle_141293D00(pLocal2, pArg2));
    unsigned char nLocal4 = pArg1->an7D8[nLocal3];
    pArg1->an7D8[nLocal3] = 1;
    if (!nLocal4)
        sub_000000014161BF30(pArg1, &pArg1->nA38);
}
