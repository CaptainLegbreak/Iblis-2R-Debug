// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404521E0();   // 0x00000001404521E0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140513560
int sub_0000000140513560(void* pArg1, int nArg2)
{
    if (sub_0000000142A47E70(sub_00000001404521E0()))
    {
        if (nArg2 == 64)
            nArg2 = 128;
        else if (nArg2 == 128)
            nArg2 = 64;
    }
    return nArg2;
}
