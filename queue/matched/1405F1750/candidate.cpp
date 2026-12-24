// Updates the flags of the entry 0x1401518E0 returns, when there is one.

unsigned int* sub_00000001405F0F40(void* pObject);   // 0x00000001405F0F40

// 0x00000001405F1750
void sub_00000001405F1750(void* pObject)
{
    if (unsigned int* pFlags = sub_00000001405F0F40(pObject))
    {
        *pFlags &= ~2u;
    }
}
