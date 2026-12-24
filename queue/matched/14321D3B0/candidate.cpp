// Passes the object's id (0x14104C1F0) and the table entry nIndex of +0x228 to 0x141046C40. Written from the
// disassembly.

struct sub_000000014104C1C0_Object
{
    char _unk0x000[0x228];
    int* pTable228;                                  // +0x228
};

int sub_000000014321D240(sub_000000014104C1C0_Object* pObject);   // 0x000000014321D240
void sub_00000001431FBA20(int nId, int nValue);   // 0x00000001431FBA20

// 0x000000014321D3B0
void sub_000000014321D3B0(sub_000000014104C1C0_Object* pObject, unsigned int nIndex)
{
    sub_00000001431FBA20(pObject->pTable228[nIndex], sub_000000014321D240(pObject));
}
