// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A3FD20;
struct Object_144A3FD20_1;
struct Object_144A3FD20_2;
struct Object_144A3FD20_3;
struct Object_144A3FD20_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144A3FD20_2
{
    void* _unk0x00[3];
};
struct Object_144A3FD20_1
{
    void* _unk0x00[3];
};
struct Object_144A3FD20
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000144A41840(void*, void*);   // 0x0000000144A41840
void* sub_0000000144A41D50(void*);   // 0x0000000144A41D50
void* sub_0000000144A43630(void*, void*);   // 0x0000000144A43630
void* sub_0000000144A44DE0(void*, void*, void*);   // 0x0000000144A44DE0

// 0x0000000144A3FD20
void* sub_0000000144A3FD20(Object_144A3FD20* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!nArg3)
        return nullptr;
    void* pLocal1 = &pArg1->n20;
    Object_144A3FD20_1 tLocal2;
    sub_0000000144A44DE0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n20;
    Object_144A3FD20_2 tLocal4;
    if (sub_0000000144A41840(&tLocal2, sub_0000000144A43630(pLocal3, &tLocal4)))
        return (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(&((Object_144A3FD20_3*)sub_0000000144A41D50(&tLocal2))->n48);
    return nullptr;
}
