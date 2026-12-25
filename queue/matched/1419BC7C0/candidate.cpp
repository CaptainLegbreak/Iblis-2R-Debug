// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BC7C0;
struct Object_1419C03D0;
struct Object_1419BC7C0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
};
struct Object_1419C03D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2F];
    int n80;                                // 0x80
};

void* sub_00000001419B01F0(void*);   // 0x00000001419B01F0
void sub_00000001419B4960(void*);   // 0x00000001419B4960
void* sub_00000001419BA370(void*, int);   // 0x00000001419BA370
void sub_00000001419BB020(void*, void*, void*);   // 0x00000001419BB020
void sub_00000001419BCF70(void*);   // 0x00000001419BCF70
void* sub_00000001419BE910(void*, void*);   // 0x00000001419BE910
void* sub_00000001419BE9E0(void**);   // 0x00000001419BE9E0
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
int sub_00000001419C03D0(Object_1419C03D0*);   // 0x00000001419C03D0

// 0x00000001419BC7C0
void* sub_00000001419BC7C0(Object_1419C03D0* pArg1)
{
    Object_1419BC7C0* pLocal1 = nullptr;
    void* pLocal2 = sub_00000001419B01F0(&pArg1->n50);
    void* pLocal3 = &pArg1->n50;
    void* pLocal4 = sub_00000001419BA370(pLocal3, 0);
    sub_00000001419BCF70(pArg1);
    if (pArg1->p00 != pArg1->p10)
        sub_00000001419BEAA0(pArg1, 14);
    void* pLocal5 = &pArg1->n50;
    sub_00000001419BE910(pLocal5, pLocal4);
    pLocal1 = (Object_1419BC7C0*)sub_00000001419BE9E0((void**)(&pArg1->n50));
    pLocal1->n20 = pArg1->n80;
    pLocal1->n28 = sub_00000001419C03D0(pArg1);
    sub_00000001419BB020(pLocal1, nullptr, nullptr);
    pLocal2 = nullptr;
    Object_1419BC7C0* pLocal6 = pLocal1;
    sub_00000001419B4960(&pLocal2);
    return pLocal6;
}
