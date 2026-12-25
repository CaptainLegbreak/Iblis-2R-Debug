// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143533330(void*);   // 0x0000000143533330
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001435488D0(void*, unsigned int);   // 0x00000001435488D0
void sub_0000000143548980(void*, unsigned int);   // 0x0000000143548980
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437C6A80(void*, unsigned int);   // 0x00000001437C6A80

// 0x00000001437C6860
void sub_00000001437C6860(void* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    if (sub_0000000143533330(pArg1) && nArg2 <= 23)
    {
        sub_0000000143548980(pArg1, nArg2);
        return;
    }
    sub_00000001437C6A80(pArg1, nArg2);
    sub_00000001435488D0(pArg1, nArg2);
}
