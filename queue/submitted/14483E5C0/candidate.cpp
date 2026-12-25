// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483E5C0;
struct Object_14483E5C0_1;
struct Object_14483E5C0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_14483E5C0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001448552D0(void*);   // 0x00000001448552D0
bool sub_0000000144A27110(void*);   // 0x0000000144A27110
void* sub_0000000144A59000(void*, void*);   // 0x0000000144A59000
void* sub_0000000144A596C0(void*);   // 0x0000000144A596C0
void* sub_0000000144A5C440(void*, void*);   // 0x0000000144A5C440

// 0x000000014483E5C0
void* sub_000000014483E5C0(Object_14483E5C0_1* pArg1, Object_14483E5C0* pArg2, void* pArg3)
{
    if (!sub_0000000144A27110(&pArg2->n20))
        return nullptr;
    void* pLocal1 = sub_0000000144A596C0(sub_00000001448552D0(&pArg1->n68));
    void* pLocal2 = sub_0000000144A5C440(pLocal1, pArg2);
    if (!pLocal2)
        return nullptr;
    return sub_0000000144A59000(pLocal2, pArg3);
}
