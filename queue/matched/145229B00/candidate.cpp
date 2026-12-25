// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145229B00;
struct Object_145229B00_1;
struct Object_145229B00_1
{
    void* _unk0x00[2];
};
struct Object_145229B00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000144FEF1D0(void*);   // 0x0000000144FEF1D0
void* sub_0000000144FEFA60(void*);   // 0x0000000144FEFA60
void* sub_00000001451916C0(void*, void*);   // 0x00000001451916C0
void sub_0000000145228810(void*, void*, void*);   // 0x0000000145228810
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014522A2A0(void*);   // 0x000000014522A2A0

// 0x0000000145229B00
void sub_0000000145229B00(Object_145229B00* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014522A2A0(&pArg1->n08);
    Object_145229B00_1 tLocal2;
    Object_145229B00_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001451916C0(pLocal3, sub_0000000144FEFA60(pArg3));
    void* pLocal5 = sub_0000000144FEF1D0(pArg2);
    sub_0000000145228810(pLocal1, pLocal5, pLocal4);
}
