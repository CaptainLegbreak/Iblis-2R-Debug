// Forwarder: calls 0x141007970 on the object 0x1410079A0 returns with the two arguments. Written from the
// disassembly.

void* sub_000000014298C340();   // 0x000000014298C340
void sub_00000001429A2070(void* pManager, void* pObject, int nValue);   // 0x00000001429A2070

// 0x0000000142995330
void sub_0000000142995330(void* pObject, int nValue)
{
    void* pManager = sub_000000014298C340();
    sub_00000001429A2070(pManager, pObject, nValue);
}
