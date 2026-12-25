// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001431F1890(void*, float);   // 0x00000001431F1890
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001439A2560(void*);   // 0x00000001439A2560
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439A2140
void* sub_00000001439A2140(void* pArg1, int nArg2)
{
    if ((float)(unsigned int)nArg2 > 65504.0f)
    {
        sub_00000001439A2560(pArg1);
        return pArg1;
    }
    sub_00000001431F1890(pArg1, (float)(unsigned int)nArg2);
    return pArg1;
}
