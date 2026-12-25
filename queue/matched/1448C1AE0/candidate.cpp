// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C1AE0;
struct Object_1448C1AE0_1;
struct Object_1448C1AE0_2;
struct Object_1448C1AE0_3;
struct Object_1448C1AE0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1448C1AE0_2
{
    void* _unk0x00[3];
};
struct Object_1448C1AE0_1
{
    void* _unk0x00[3];
};
struct Object_1448C1AE0
{
    char _unk0x00[0x590];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x1F];
    unsigned char n5B0;                     // 0x5B0
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000143D6C6D0(void*);   // 0x0000000143D6C6D0
void* sub_0000000144905DF0(void*, void*);   // 0x0000000144905DF0
void* sub_0000000144905E30(void*, void*);   // 0x0000000144905E30
void* sub_0000000144905E80(void*, void*);   // 0x0000000144905E80
bool sub_000000014490CAA0(void*, void*);   // 0x000000014490CAA0
void* sub_000000014490DA90(void*);   // 0x000000014490DA90
void* sub_00000001449315F0(void*, void*);   // 0x00000001449315F0
void* sub_000000014493A7F0(void*, void*, void*);   // 0x000000014493A7F0

// 0x00000001448C1AE0
void* sub_00000001448C1AE0(Object_1448C1AE0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n5B0);
    void* pLocal2 = &pArg1->n590;
    Object_1448C1AE0_1 tLocal3;
    sub_000000014493A7F0(pLocal2, &tLocal3, pArg3);
    void* pLocal4 = &pArg1->n590;
    Object_1448C1AE0_2 tLocal5;
    if (sub_000000014490CAA0(&tLocal3, sub_00000001449315F0(pLocal4, &tLocal5)))
    {
        sub_0000000144905E80(pArg2, nullptr);
        sub_0000000141066960(&pLocal1);
        return pArg2;
    }
    void* pLocal6;
    sub_0000000144905E30(&pLocal6, &((Object_1448C1AE0_3*)sub_000000014490DA90(&tLocal3))->n28);
    sub_0000000144905DF0(pArg2, &pLocal6);
    sub_0000000143D6C6D0(&pLocal6);
    sub_0000000141066960(&pLocal1);
    return pArg2;
}
