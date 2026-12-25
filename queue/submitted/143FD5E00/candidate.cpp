// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140580530();   // 0x0000000140580530
void sub_00000001410040F0(unsigned char);   // 0x00000001410040F0
void sub_0000000141418AC0();   // 0x0000000141418AC0
void sub_000000014159A3F0();   // 0x000000014159A3F0
void OnClosed(void*);   // 0x00000001415B0680
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FD5E00
void sub_0000000143FD5E00(void* pArg1)
{
    if (sub_0000000142A47E70(sub_0000000140580530()))
        sub_000000014159A3F0();
    sub_0000000141418AC0();
    sub_00000001410040F0(0);
    OnClosed(pArg1);
}
