// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14318B330;
struct Object_14318B330
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000142DE1850(void*);   // 0x0000000142DE1850
void* sub_000000014318EC00(void*, void*);   // 0x000000014318EC00
int sub_0000000143194640(void*);   // 0x0000000143194640

// 0x000000014318B330
bool sub_000000014318B330(Object_14318B330* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if ((unsigned int)sub_0000000143194640(&pArg1->n28) > 0)
        sub_000000014318EC00(pArg4, &pArg1->n28);
    bool bLocal1 = true;
    sub_0000000142DE1850(pArg3);
    return bLocal1;
}
