// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E3BE0;
struct Object_1439E3BE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
};

void* sub_00000001403395D0(void*, int);   // 0x00000001403395D0
void* sub_0000000140339660(void*, void*);   // 0x0000000140339660
void* sub_00000001439E3DF0(void*);   // 0x00000001439E3DF0
void* sub_00000001439E4110(void*, void*);   // 0x00000001439E4110
void sub_00000001439E6F80(void*, void*);   // 0x00000001439E6F80

// 0x00000001439E3BE0
void* sub_00000001439E3BE0(Object_1439E3BE0* pArg1, unsigned long long nArg2)
{
    Object_1439E3BE0* pLocal1 = pArg1;
    sub_00000001439E4110(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n08;
    sub_00000001403395D0(pLocal2, 0);
    void* pLocal3 = &pArg1->n10;
    sub_0000000140339660(pLocal3, nullptr);
    sub_00000001439E3DF0(&pArg1->n28);
    void* pLocal4 = &pArg1->n30;
    sub_00000001403395D0(pLocal4, 0);
    void* pLocal5 = &pArg1->n34;
    sub_00000001403395D0(pLocal5, 0);
    sub_00000001439E6F80(pArg1, (void*)(nArg2 / 128 + (long long)(!(nArg2 & 0x7F) ? 0 : 1)));
    return pArg1;
}
