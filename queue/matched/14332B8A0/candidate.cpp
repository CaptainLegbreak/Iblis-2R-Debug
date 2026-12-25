// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332B8A0;
struct Object_14332B8A0_1;
struct Object_14332B8A0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14332B8A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

void* sub_00000001432EA5C0(unsigned char, void*, void*);   // 0x00000001432EA5C0
// iblis: differs the result is used here
void* sub_00000001433077D0(void*, int);   // 0x00000001433077D0
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
int sub_000000014331B120(void*);   // 0x000000014331B120

// 0x000000014332B8A0
void* sub_000000014332B8A0(void* pArg1, Object_14332B8A0* pArg2, void* pArg3)
{
    Object_14332B8A0* pLocal1 = pArg2;
    Object_14332B8A0_1* pLocal2 = (Object_14332B8A0_1*)sub_00000001433077D0(pArg1, 9);
    pLocal2->p10 = pLocal1->p10;
    if ((unsigned long long)(&pLocal2->n18) != (unsigned long long)sub_00000001432EA5C0(pLocal1->n20, pArg3, &pLocal2->n18))
        return sub_000000014331B0A0(&pLocal2->n18, pArg3, (void*)(unsigned long long)(unsigned int)sub_000000014331B120(&pLocal2->n18));
}
