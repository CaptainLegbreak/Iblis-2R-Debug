// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UnitStrc;

void* sub_0000000140AF8170(void*);   // 0x0000000140AF8170
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B1A4A0(void*, void*);   // 0x0000000140B1A4A0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B19B70
void sub_0000000140B19B70(D2UnitStrc* pArg1)
{
    void* pLocal1 = sub_0000000140AF8170(pArg1);
    if (!pLocal1)
        return;
    void* pLocal2 = sub_0000000141A00380();
    sub_0000000140B1A4A0(pLocal2, pLocal1);
}
