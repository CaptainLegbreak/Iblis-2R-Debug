// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001436FE5E0(void*, void*);   // 0x00000001436FE5E0
void* sub_00000001436FE880(void*);   // 0x00000001436FE880

// 0x00000001436FD8E0
int sub_00000001436FD8E0(void* pArg1, void* hMonitor, void* pArg3, void* pArg4, void* dwData)
{
    void* cb = dwData;
    return sub_00000001436FE5E0(cb, sub_00000001436FE880(hMonitor));
}
