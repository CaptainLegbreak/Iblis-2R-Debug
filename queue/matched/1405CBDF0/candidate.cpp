// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405CBDF0;
struct Object_1405CBDF0_1;
struct Object_1405CBDF0_2;
struct Object_1405CBDF0_2
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
};
struct Object_1405CBDF0_1
{
    void* _unk0x00[3];
};
struct Object_1405CBDF0
{
    void* _unk0x00[3];
};

bool sub_00000001405C2420(void*, void*);   // 0x00000001405C2420
void* sub_00000001405C25F0(void*);   // 0x00000001405C25F0
void* sub_00000001405CE750(void*, void*);   // 0x00000001405CE750
void* sub_00000001405CE7F0(void*, void*, void*);   // 0x00000001405CE7F0

// 0x00000001405CBDF0
unsigned char sub_00000001405CBDF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_1405CBDF0 tLocal2;
    sub_00000001405CE7F0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_1405CBDF0_1 tLocal4;
    if (sub_00000001405C2420(&tLocal2, sub_00000001405CE750(pLocal3, &tLocal4)))
        return ((Object_1405CBDF0_2*)sub_00000001405C25F0(&tLocal2))->n51;
    return 0;
}
