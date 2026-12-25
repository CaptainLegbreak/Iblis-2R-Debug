// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A3FBC0;
struct Object_144A3FBC0_1;
struct Object_144A3FBC0_2;
struct Object_144A3FBC0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144A3FBC0_1
{
    void* _unk0x00[4];
};
struct Object_144A3FBC0
{
    void* _unk0x00[3];
};

bool sub_0000000144A41890(void*, void*);   // 0x0000000144A41890
void* sub_0000000144A41D80(void*);   // 0x0000000144A41D80
void* sub_0000000144A436A0(void*, void*);   // 0x0000000144A436A0
void* sub_0000000144A450A0(void*, void*, void*);   // 0x0000000144A450A0

// 0x0000000144A3FBC0
void* sub_0000000144A3FBC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144A3FBC0 tLocal2;
    sub_0000000144A450A0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144A3FBC0_1 tLocal4;
    return sub_0000000144A41890(&tLocal2, sub_0000000144A436A0(pLocal3, &tLocal4)) ? &((Object_144A3FBC0_2*)sub_0000000144A41D80(&tLocal2))->n20 : nullptr;
}
