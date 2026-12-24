// Starting point from Iblis-2R, Release 0x1409CFCD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Dispatches on the kind byte at offset 4: kind 0 and kind 1 each go to their own handler.
struct Node_1409D00B0
{
    int unk0;
    unsigned char nKind;   // 0x04
};

struct Pool_1409CFCF0;
void sub_00000001409CFCF0(Pool_1409CFCF0* pPool, Node_1409D00B0* pNode);
struct Owner_1409D00B0;
void sub_00000001409D00B0(Owner_1409D00B0* pThis, Node_1409D00B0* pNode);

// 0x00000001432F4370
void sub_00000001432F4370(void* pContext, Node_1409D00B0* pItem)
{
    unsigned char nKind = pItem->nKind;
    if (nKind == 0)
        sub_00000001409CFCF0((Pool_1409CFCF0*)pContext, pItem);
    else if (nKind == 1)
        sub_00000001409D00B0((Owner_1409D00B0*)pContext, pItem);
}
