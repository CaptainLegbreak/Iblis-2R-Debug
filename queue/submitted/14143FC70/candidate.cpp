// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143FC70;
struct Object_14143FC70_1;
struct Object_14143FC70_2;
struct Object_14143FC70_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14143FC70_1
{
    void* _unk0x00[2];
};
struct Object_14143FC70
{
    char _unk0x00[0xC];
};

void* sub_0000000140534A50(void*, float, void*);   // 0x0000000140534A50
float sub_00000001405350A0(float);   // 0x00000001405350A0

// 0x000000014143FC70
void* sub_000000014143FC70(Object_14143FC70* pArg1, Object_14143FC70_2* pArg2)
{
    Object_14143FC70 tLocal1;
    Object_14143FC70_1 tLocal2;
    tLocal1 = *(Object_14143FC70*)sub_0000000140534A50(&tLocal2, sub_00000001405350A0(pArg2->f00 * pArg2->f00 + pArg2->f04 * pArg2->f04 + pArg2->f08 * pArg2->f08), pArg2);
    *pArg1 = tLocal1;
    return pArg1;
}
