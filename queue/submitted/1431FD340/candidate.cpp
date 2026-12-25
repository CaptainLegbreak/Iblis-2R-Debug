// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001431FD3A0(void*);   // 0x00000001431FD3A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431FD340
void sub_00000001431FD340(void** pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = *pArg1;
        sub_00000001431FD3A0(pArg1);
        do
        {
            sub_00000001431FD090(pLocal1, pArg1);
            pArg1 = nullptr;
        } while (0);
    }
}
