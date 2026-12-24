// Opens the handle at +0x08 from +0x00 (0x1419691D0); true when it was opened or when nothing was needed (the out
// size is 0). Written from the disassembly.

struct sub_0000000144B24650_Object
{
    void* pSource;                                   // +0x00
    void* pHandle;                                   // +0x08
};

void* sub_0000000144F60610(void* pSource, int nFlags, unsigned long long* pSize);   // 0x0000000144F60610

// 0x0000000144B24650
bool sub_0000000144B24650(sub_0000000144B24650_Object* pObject)
{
    unsigned long long nSize;
    pObject->pHandle = sub_0000000144F60610(pObject->pSource, 0, &nSize);
    return pObject->pHandle || !nSize;
}
