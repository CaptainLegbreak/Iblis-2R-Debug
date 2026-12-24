// 0x00000001436A1230
int sub_00000001436A1230(void* pThis, char* pData)
{
    return *(void**)(pData + 8) ? 0x17 : 0;
}
