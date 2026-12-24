// Calls 0x140F11930 on the object with the block at +0x11BB0 and its size at +0x11BC0 (0, ..., 0x5A0). Written from
// the disassembly.

struct sub_0000000142B86E10_Self
{
    char _unk0x00000[0x11BB0];
    void* pData;                                     // +0x11BB0
    char _unk0x11BB8[0x8];
    int nSize;                                       // +0x11BC0
};

void* sub_0000000143149300(void* pObject, int nArg2, void* pData, int nSize, int nArg5);   // 0x0000000143149300

// 0x0000000142B86E10
void sub_0000000142B86E10(sub_0000000142B86E10_Self* pSelf, void* pObject)
{
    sub_0000000143149300(pObject, 0, pSelf->pData, pSelf->nSize, 0x5A0);
}
