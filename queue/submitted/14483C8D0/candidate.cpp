// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483C8D0;
struct Object_14483C8D0_1;
struct Object_14483C8D0_2;
struct Object_14483C8D0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};
struct Object_14483C8D0_1
{
    char _unk0x00[0x10];
};
struct Object_14483C8D0
{
    char _unk0x00[0x28];
};

void* sub_00000001448528A0(void*, void*);   // 0x00000001448528A0
float sub_0000000144854AA0(void*);   // 0x0000000144854AA0
void* sub_000000014485E7E0(void*, void*);   // 0x000000014485E7E0
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900

// 0x000000014483C8D0
unsigned char sub_000000014483C8D0(Object_14483C8D0_2* pArg1, void* pArg2)
{
    Object_14483C8D0 tLocal1;
    sub_0000000144BFB8B0(&tLocal1);
    sub_0000000144A271D0(pArg2, &tLocal1);
    Object_14483C8D0_1 tLocal2;
    sub_00000001448528A0(&tLocal2, &pArg1->n48);
    void* pLocal3 = &pArg1->n28;
    bool bLocal4 = sub_000000014485E7E0(pLocal3, &tLocal1) > nullptr;
    sub_0000000144854AA0(&tLocal2);
    sub_0000000144BFB900(&tLocal1);
    return bLocal4;
}
