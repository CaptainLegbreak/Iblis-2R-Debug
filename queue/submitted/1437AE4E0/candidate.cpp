// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE4E0;
struct Object_1437AE4E0
{
    char _unk0x00[0x651];
    unsigned char n651;                     // 0x651
};

void sub_00000001437AE7A0(void*, unsigned char);   // 0x00000001437AE7A0

// 0x00000001437AE4E0
void sub_00000001437AE4E0(Object_1437AE4E0** pArg1)
{
    Object_1437AE4E0* pLocal1 = *pArg1;
    if (!pLocal1)
        return;
    sub_00000001437AE7A0(pLocal1, !pLocal1->n651 ? true : false);
    *pArg1 = nullptr;
}
