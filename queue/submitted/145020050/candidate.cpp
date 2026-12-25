// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145020050;
struct Object_145020050_1;
struct Object_145020050_1
{
    void* _unk0x00[3];
};
struct Object_145020050
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001404C7130(void*);   // 0x00000001404C7130
void* sub_0000000144FEF200(void*);   // 0x0000000144FEF200
void* sub_0000000144FEFA70(void*);   // 0x0000000144FEFA70
void* sub_00000001450074B0(void*, void*);   // 0x00000001450074B0
void sub_0000000145017020(void*, void*, void*, void*);   // 0x0000000145017020
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145023BE0(void*);   // 0x0000000145023BE0

// 0x0000000145020050
void sub_0000000145020050(Object_145020050* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000145023BE0(&pArg1->n08);
    Object_145020050_1 tLocal2;
    Object_145020050_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001450074B0(pLocal3, sub_0000000144FEFA70(pArg4));
    void* pLocal5 = *(void**)sub_00000001404C7130(pArg3);
    void* pLocal6 = *(void**)sub_0000000144FEF200(pArg2);
    sub_0000000145017020(pLocal1, pLocal6, pLocal5, pLocal4);
}
