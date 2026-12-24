// D2R-only: runs the base update, then the panel's own when the check passes. Written from the disassembly.

void sub_0000000141684C00(void* pObject);   // 0x0000000141684C00
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000143F1FF60(void* pThis);   // 0x0000000143F1FF60

// 0x0000000143F1F650
void sub_0000000143F1F650(void* pThis)
{
    sub_0000000141684C00(pThis);
    if (sub_0000000140336790())
    {
        sub_0000000143F1FF60(pThis);
    }
}
