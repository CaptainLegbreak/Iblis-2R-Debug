// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107D730;
struct Object_14107D730_1;
struct Object_14107D730_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14107D730
{
    void* _unk0x00[2];
};

void* sub_000000014105C2E0(void*);   // 0x000000014105C2E0
void* sub_0000000141065630(void*, void*);   // 0x0000000141065630
void sub_0000000141068000(void*);   // 0x0000000141068000
void* sub_0000000141069120(void*, void*);   // 0x0000000141069120
void* sub_0000000141069DB0(void*, void*);   // 0x0000000141069DB0
void* sub_00000001410779E0(void*);   // 0x00000001410779E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014107BAC0(void*);   // 0x000000014107BAC0

// 0x000000014107D730
void sub_000000014107D730(Object_14107D730_1* pArg1, void* pArg2)
{
    Object_14107D730 tLocal1;
    sub_0000000141065630(&tLocal1, sub_000000014105C2E0(sub_00000001410779E0(&pArg1->n48)));
    void* pLocal2 = sub_000000014105C2E0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_0000000141069120(sub_0000000141069DB0(pLocal3, pArg2), pLocal2);
    sub_000000014107BAC0(&pArg1->n48);
    sub_0000000141068000(&tLocal1);
}
