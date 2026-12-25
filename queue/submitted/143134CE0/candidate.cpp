// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143134CE0;
struct Object_143134CE0_1;
struct Object_143134CE0_2;
struct Object_143134CE0_2
{
    char _unk0x00[0x3A8];
};
struct Object_143134CE0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_143134CE0
{
    char _unk0x00[0x838];
    unsigned char n838;                     // 0x838
    char _unk0x839[0x3A7];
    unsigned char nBE0;                     // 0xBE0
    char _unk0xBE1[0x3A7];
    unsigned char nF88;                     // 0xF88
    char _unk0xF89[0x3A7];
    Object_143134CE0_2 at1330[1];           // 0x1330
};

void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143134CE0
void sub_0000000143134CE0(Object_143134CE0* pArg1, Object_143134CE0_1* pArg2)
{
    void* pLocal1 = &pArg1->n838;
    sub_00000001430C18B0(pLocal1, &pArg2->n348);
    void* pLocal2 = &pArg1->nBE0;
    sub_00000001430C18B0(pLocal2, &pArg2->n348);
    void* pLocal3 = &pArg1->nF88;
    sub_00000001430C18B0(pLocal3, &pArg2->n348);
    for (unsigned int nLocal4 = 0; nLocal4 < 4; ++nLocal4)
    {
        Object_143134CE0_2* pLocal5 = &pArg1->at1330[(int)nLocal4];
        sub_00000001430C18B0(pLocal5, &pArg2->n348);
    }
}
