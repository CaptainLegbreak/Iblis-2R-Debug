// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346CF50;
struct Object_14346CF50
{
    char _unk0x00[0x61];
    char c61;                               // 0x61
    char _unk0x62[0xE];
    int n70;                                // 0x70
};

void* sub_000000014346CFD0(void*, void*, void*);   // 0x000000014346CFD0
// iblis: differs this caller does not show the class behind the pointer
char sub_0000000143471AB0(int);   // 0x0000000143471AB0

// 0x000000014346CF50
void* sub_000000014346CF50(void* pArg1, int* pArg2)
{
    Object_14346CF50* pLocal1 = (Object_14346CF50*)sub_000000014346CFD0((void*)"pool", pArg1, pArg2);
    if (sub_0000000143471AB0(*pArg2) && (!pLocal1 || pLocal1->n70 != 0 || !pLocal1->c61))
        *pArg2 = 3;
    return pLocal1;
}
