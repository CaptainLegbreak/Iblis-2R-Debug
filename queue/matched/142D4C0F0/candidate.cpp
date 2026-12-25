// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4C0F0;
struct Object_142D4C0F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
};

bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_0000000142B45330(void*);   // 0x0000000142B45330

// 0x0000000142D4C0F0
bool sub_0000000142D4C0F0(Object_142D4C0F0* pArg1)
{
    if (sub_000000014106B240(&pArg1->n28) && sub_0000000142B45330(sub_000000014106B4B0(&pArg1->n28)))
        return true;
    if (sub_000000014106B240(&pArg1->n30) && sub_0000000142B45330(sub_000000014106B4B0(&pArg1->n30)))
        return true;
    if (sub_000000014106B240(&pArg1->n38) && sub_0000000142B45330(sub_000000014106B4B0(&pArg1->n38)))
        return true;
    if (sub_000000014106B240(&pArg1->n40) && sub_0000000142B45330(sub_000000014106B4B0(&pArg1->n40)))
        return true;
    if (sub_000000014106B240(&pArg1->n48) && sub_0000000142B45330(sub_000000014106B4B0(&pArg1->n48)))
        return true;
    if (sub_000000014106B240(&pArg1->n50) && sub_0000000142B45330(sub_000000014106B4B0(&pArg1->n50)))
        return true;
    if (sub_000000014106B240(&pArg1->n58) && sub_0000000142B45330(sub_000000014106B4B0(&pArg1->n58)))
        return true;
    if (sub_000000014106B240(&pArg1->n60) && sub_0000000142B45330(sub_000000014106B4B0(&pArg1->n60)))
        return true;
    return false;
}
