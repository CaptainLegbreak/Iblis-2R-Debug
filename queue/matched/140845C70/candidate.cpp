// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140845C70;
struct Object_140845C70
{
    char _unk0x00[0x1B0];
    int n1B0;                               // 0x1B0
};

int sub_0000000140845C00(void*, int);   // 0x0000000140845C00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140845C70
int sub_0000000140845C70(Object_140845C70* pArg1)
{
    int nLocal1 = sub_0000000140845C00(pArg1, pArg1->n1B0);
    if (nLocal1 == -1)
        nLocal1 = 0;
    return nLocal1;
}
