// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140A3F7E0(void*);   // 0x0000000140A3F7E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A485B0(void*);   // 0x0000000140A485B0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140733E00
unsigned char sub_0000000140733E00(void* pArg1)
{
    void* pLocal1 = sub_0000000140A485B0(pArg1);
    if (pLocal1)
        return 2;
    else
    {
        int nLocal2 = sub_0000000140A3F7E0(pArg1);
        if (nLocal2 == 7)
            return 1;
        else if (nLocal2 == 5)
            return 0;
    }
    return 3;
}
