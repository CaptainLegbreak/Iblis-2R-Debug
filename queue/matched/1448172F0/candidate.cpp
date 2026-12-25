// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448172F0;
struct Object_1448172F0_1;
struct Object_1448172F0_2;
struct Object_1448172F0_3;
struct Object_1448172F0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448172F0_2
{
    void* _unk0x00[4];
};
struct Object_1448172F0_1
{
    void* _unk0x00[3];
};
struct Object_1448172F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001448165E0(void*);   // 0x00000001448165E0
void sub_0000000144817290(void*, void*);   // 0x0000000144817290
bool sub_000000014481ACC0(void*, void*);   // 0x000000014481ACC0
void* sub_000000014481AE60(void*);   // 0x000000014481AE60
void* sub_0000000144820290(void*, void*);   // 0x0000000144820290
void* sub_00000001448214E0(void*, void*, void*);   // 0x00000001448214E0

// 0x00000001448172F0
void sub_00000001448172F0(Object_1448172F0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n08;
    Object_1448172F0_1 tLocal3;
    sub_00000001448214E0(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n08;
    Object_1448172F0_2 tLocal5;
    if (sub_000000014481ACC0(&tLocal3, sub_0000000144820290(pLocal4, &tLocal5)))
    {
        void* pLocal6 = sub_00000001448165E0(pArg3);
        void* pLocal7 = &((Object_1448172F0_3*)sub_000000014481AE60(&tLocal3))->n08;
        sub_0000000144817290(pLocal7, pLocal6);
    }
    sub_0000000141066960(&pLocal1);
}
