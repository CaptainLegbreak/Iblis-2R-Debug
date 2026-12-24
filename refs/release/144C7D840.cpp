// Starting point from Iblis-2R, Release 0x1410F1170 (another build of the same source): right about what the function does, not about Debug's exact form.
// Notifies the listener when flagged, then forwards the event to the child.
void sub_00000001456E0DB0(int nKind, int nId, void* pEvent);   // 0x00000001456E0DB0

struct Child_1410F1170
{
    void* pVtable;
    void* pData;
};

struct ChildRef_1410F1170
{
    Child_1410F1170* pChild;
    void Forward(void* pEvent);   // 0x00000001456F9720
};

struct Node_1410F1170
{
    void* pVtable;
    ChildRef_1410F1170 tChild;
    unsigned char nFlags;
    char aPad11[7];
    int nId;

    void SerializeWithCachedSizes(void* pEvent);
};

// 0x0000000144C7D840
void Node_1410F1170::SerializeWithCachedSizes(void* pEvent)
{
    if (nFlags & 1)
        sub_00000001456E0DB0(1, nId, pEvent);
    if (tChild.pChild && tChild.pChild->pData)
        tChild.Forward(pEvent);
}
