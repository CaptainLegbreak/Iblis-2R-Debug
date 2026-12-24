// Starting point from Iblis-2R, Release 0x140A7B540 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001434632F0_Table
{
    char unk0x00[0x30];     // +0x00
    int* pIndices;          // +0x30
};

struct sub_00000001434632F0_Object
{
    char unk0x00[0x168];                    // +0x00
    sub_00000001434632F0_Table* pTable;     // +0x168
    int nIndex;                             // +0x170
};

void sub_0000000140A7B4D0(sub_00000001434632F0_Object* pObject);

// 0x00000001434632F0
int sub_00000001434632F0(sub_00000001434632F0_Object* pObject)
{
    sub_0000000140A7B4D0(pObject);
    int* pIndices = pObject->pTable->pIndices;
    int nIndex = pObject->nIndex;
    return pIndices[pIndices[nIndex] + nIndex];
}
