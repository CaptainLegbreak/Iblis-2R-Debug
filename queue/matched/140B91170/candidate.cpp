// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void* GAME_IDToHandle(unsigned short);   // 0x0000000140B9A6A0

// 0x0000000140B91170
void* sub_0000000140B91170()
{
    void* pLocal1 = GAME_IDToHandle(1);
    return pLocal1 ? GAME_LookupByHandleImpl(pLocal1) : 0;
}
