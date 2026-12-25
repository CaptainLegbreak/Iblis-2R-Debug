// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14065A090;
struct Object_14065A090_1;
struct Object_14065A090_2;
struct Object_14065A090_2
{
    char _unk0x00[0xE9];
    unsigned char anE9[1];                  // 0xE9
};
struct Object_14065A090_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    Object_14065A090_2** p10;               // 0x10
    char _unk0x18[0x44];
    int n5C;                                // 0x5C
};
struct Object_14065A090
{
    Object_14065A090_2* p00;                // 0x00
    void* _unk0x08[1];
};

void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60

// 0x000000014065A090
unsigned char sub_000000014065A090(Object_14065A090_1* pArg1)
{
    Object_14065A090 tLocal1;
    if (pArg1->n0C == 1 && pArg1->n5C == (tLocal1.p00 = *pArg1->p10)->anE9[1] << 8)
    {
        pArg1->n0C = 2;
        pArg1->n5C = 0;
        sub_000000014053CA60(pArg1, 0);
        sub_00000001403A02E0(pArg1);
    }
    return 1;
}
