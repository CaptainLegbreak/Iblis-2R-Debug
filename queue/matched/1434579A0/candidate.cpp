// Frees a two-level allocation: the block the +0x08 record points to, the record, then the object itself (all
// through 0x141A64A20). Written from the disassembly.

struct sub_00000001434579A0_Record
{
    void* pBlock;                                    // +0x00
};

struct sub_00000001434579A0_Object
{
    char _unk0x00[0x8];
    sub_00000001434579A0_Record* pRecord;            // +0x08
};

void sub_000000014533DB30(void* pObject);   // 0x000000014533DB30

// 0x00000001434579A0
void sub_00000001434579A0(sub_00000001434579A0_Object* pObject)
{
    sub_000000014533DB30(pObject->pRecord->pBlock);
    sub_000000014533DB30(pObject->pRecord);
    sub_000000014533DB30(pObject);
}
