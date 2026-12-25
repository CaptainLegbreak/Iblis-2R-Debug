// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143485B90(int);   // 0x0000000143485B90
int sub_00000001434AEEE0(void*);   // 0x00000001434AEEE0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001434AEF80(void*, int);   // 0x00000001434AEF80

// 0x00000001434AED90
void sub_00000001434AED90(void* pArg1, int nArg2)
{
    if (nArg2 & 4)
    {
        for (;;)
        {
            unsigned int nLocal1 = sub_00000001434AEEE0(pArg1);
            if (!sub_0000000143485B90(nLocal1))
                break;
            sub_00000001434AEF80(pArg1, nLocal1 <= 0xFFFF ? 1 : 2);
        }
    }
}
