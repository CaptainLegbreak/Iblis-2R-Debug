// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001431F1890(void*, float);   // 0x00000001431F1890
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001439A2290(float);   // 0x00000001439A2290
void* sub_00000001439A2510(short*);   // 0x00000001439A2510
void* sub_00000001439A2560(void*);   // 0x00000001439A2560
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439A21A0
void* sub_00000001439A21A0(void* pArg1, float fArg2)
{
    if (sub_00000001439A2290(fArg2))
    {
        if (fArg2 > 65504.0f)
        {
            sub_00000001439A2560(pArg1);
            return pArg1;
        }
        if (-65504.0f > fArg2)
        {
            sub_00000001439A2510((short*)pArg1);
            return pArg1;
        }
    }
    sub_00000001431F1890(pArg1, fArg2);
    return pArg1;
}
