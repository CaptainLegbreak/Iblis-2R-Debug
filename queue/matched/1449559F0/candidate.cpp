// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449559F0;
struct Object_1449559F0_1;
struct Object_1449559F0_1
{
    void* _unk0x00[2];
};
struct Object_1449559F0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1E7];
    unsigned char n230;                     // 0x230
};

void* sub_000000014496DBD0(void*);   // 0x000000014496DBD0
void sub_00000001449773E0(void*);   // 0x00000001449773E0
void* sub_0000000144977650(void*, void*);   // 0x0000000144977650
void sub_0000000144DCEA50(int, void*);   // 0x0000000144DCEA50
void sub_0000000144DCEBD0(int, void*);   // 0x0000000144DCEBD0
void sub_0000000144DCED50(int, void*);   // 0x0000000144DCED50
void sub_0000000144DCEED0(int, void*);   // 0x0000000144DCEED0
void sub_0000000144DCF050(int, void*);   // 0x0000000144DCF050

// 0x00000001449559F0
void sub_00000001449559F0(Object_1449559F0* pArg1, int nArg2, int nArg3)
{
    pArg1->n48 = 0;
    sub_0000000144DCEA50(nArg2, nullptr);
    sub_0000000144DCEBD0(nArg2, nullptr);
    sub_0000000144DCED50(nArg2, nullptr);
    sub_0000000144DCEED0(nArg2, nullptr);
    sub_0000000144DCF050(nArg2, nullptr);
    Object_1449559F0_1 tLocal1;
    sub_0000000144977650(&pArg1->n230, sub_000000014496DBD0(&tLocal1));
    sub_00000001449773E0(&tLocal1);
}
