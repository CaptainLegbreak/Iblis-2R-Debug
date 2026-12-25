// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448164B0;
struct Object_1448164B0
{
    char _unk0x00[0x38];
};

void sub_0000000144819E50(void*);   // 0x0000000144819E50
bool sub_000000014481C170(void*, void*);   // 0x000000014481C170
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001448164B0
void* sub_00000001448164B0(Object_1448164B0* pArg1, Object_1448164B0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_000000014481C170(pArg3, pArg1))
            break;
    }
    Object_1448164B0* pLocal1 = pArg1;
    sub_0000000144819E50(pArg3);
    return pLocal1;
}
