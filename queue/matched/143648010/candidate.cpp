// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143648010;
struct Object_143648010_1;
struct Object_143648010_2;
struct Object_143648010_2
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                      // 0x80
};
struct Object_143648010_1
{
    void* _unk0x00[2];
};
struct Object_143648010
{
    char _unk0x00[0x9];
};

void* sub_000000014364B3E0(void*, void*);   // 0x000000014364B3E0
bool sub_000000014364C8B0(void*, void*);   // 0x000000014364C8B0
void* sub_000000014364DAC0(void*, void*);   // 0x000000014364DAC0
void sub_000000014364DC50(void*);   // 0x000000014364DC50

// 0x0000000143648010
void sub_0000000143648010(Object_143648010_2* pArg1, void* pArg2, int nArg3)
{
    Object_143648010 tLocal1;
    Object_143648010_1 tLocal2;
    tLocal1 = *(Object_143648010*)sub_000000014364B3E0(&tLocal2, pArg2);
    void* pLocal3;
    sub_000000014364DAC0(&pLocal3, &pArg1->n80);
    void* pLocal4 = &pArg1->n50;
    if (sub_000000014364C8B0(pLocal4, &tLocal1))
    {
        pArg1->n40 = (unsigned long long)(unsigned int)nArg3 + pArg1->n40;
        sub_000000014364DC50(&pLocal3);
        return;
    }
    pArg1->n48 = (unsigned long long)(unsigned int)nArg3 + pArg1->n48;
    sub_000000014364DC50(&pLocal3);
}
