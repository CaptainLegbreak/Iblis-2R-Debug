// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403A8F70(void*);   // 0x00000001403A8F70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E03AD0
int sub_0000000140E03AD0(void* pArg1)
{
    unsigned char* pLocal1 = (unsigned char*)sub_00000001403A8F70(pArg1);
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        if (*pLocal1)
            return 1;
        ++pLocal1;
    }
    return 0;
}
