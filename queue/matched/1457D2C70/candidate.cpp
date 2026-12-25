// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D2C70;
struct Object_1457D2C70_1;
struct Object_1457D2C70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
};
struct Object_1457D2C70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
};

bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_0000000145795860(void*);   // 0x0000000145795860
void* sub_00000001457D2A90(void*);   // 0x00000001457D2A90
bool sub_00000001457D50F0(void*, void*);   // 0x00000001457D50F0

// 0x00000001457D2C70
unsigned char sub_00000001457D2C70(Object_1457D2C70* pArg1, Object_1457D2C70_1* pArg2)
{
    if ((unsigned long long)sub_00000001457D2A90(pArg1) != (unsigned long long)sub_00000001457D2A90(pArg2))
        return 0;
    if (pArg1->n38 != pArg2->n38 || sub_000000014066A300(&pArg1->n00, &pArg2->n00))
        return 0;
    return sub_00000001457D50F0(sub_0000000145795860(&pArg1->n28), sub_0000000145795860(&pArg2->n28));
}
