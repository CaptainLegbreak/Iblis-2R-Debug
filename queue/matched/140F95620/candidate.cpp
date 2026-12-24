// Creates the bit buffer (0x1403259E0), keeps it at +0x00 and initialises it over the given data (0x60 bytes, flag
// 1) through 0x140325AD0. Written from the disassembly.

struct sub_0000000140F95620_Object
{
    void* pBuffer;                                   // +0x00
};

void* sub_00000001409A53E0();   // 0x00000001409A53E0
void sub_00000001409A54C0(void* pBuffer, void* pData, short nSize, int nFlags);   // 0x00000001409A54C0

// 0x0000000140F95620
void sub_0000000140F95620(sub_0000000140F95620_Object* pObject, void* pData)
{
    pObject->pBuffer = sub_00000001409A53E0();
    sub_00000001409A54C0(pObject->pBuffer, pData, 0x60, 1);
}
