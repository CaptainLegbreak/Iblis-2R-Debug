// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142EB6490(void*);   // 0x0000000142EB6490
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001441E50A0(void*);   // 0x00000001441E50A0
void sub_00000001441E9C00(void*);   // 0x00000001441E9C00

// 0x0000000142EB8580
bool sub_0000000142EB8580(void*** pArg1)
{
    if (sub_00000001441E50A0(**pArg1))
    {
        sub_00000001441E9C00(**pArg1);
        **pArg1 = nullptr;
        return sub_0000000142EB6490(*pArg1);
    }
}
