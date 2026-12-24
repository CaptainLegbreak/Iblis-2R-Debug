// D2R-only: in input mode 1 resets the panel's selection first, then updates it. Written from the disassembly.

int sub_0000000140412B80();   // 0x0000000140412B80
void sub_0000000143F75A00(void* pPanel, int nIndex);   // 0x0000000143F75A00
void sub_0000000143E2B83E_Unknown(void* pPanel);

// 0x0000000143F74CC0
void sub_0000000143F74CC0(void* pPanel)
{
    if (sub_0000000140412B80() == 1)
    {
        sub_0000000143F75A00(pPanel, 0);
    }
    sub_0000000143E2B83E_Unknown(pPanel);
}
