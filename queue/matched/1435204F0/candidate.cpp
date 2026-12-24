// 0x00000001435204F0
bool sub_00000001435204F0(char* pThis)
{
    *(void**)(pThis + 0x148) = *(void**)(pThis + 0x140);
    return true;
}
