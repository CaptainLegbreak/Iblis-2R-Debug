// Starting point from Iblis-2R, Release 0x1401E13C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

struct Node_1401E13C0
{
    char unk0x00[0x10];
    Node_1401E13C0* pParent;                // 0x10
};

struct Source_1401E13C0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual Node_1401E13C0* GetNode();      // slot 11
};

struct Object_1401E13C0
{
    char unk0x000[0x30];
    Source_1401E13C0* pSource;              // 0x30
    char unk0x038[0x630 - 0x38];
    char nMode;                             // 0x630
};

Node_1401E13C0* sub_00000001408F52A0();   // 0x00000001408F52A0
void* sub_000000014088F0B0(Object_1401E13C0* pObject, void* pOut);   // 0x000000014088F0B0

// Writes the object's text into pOut, or an empty string when the object is in mode 1 and the
// node from sub_00000001408F52A0 is among its source node's ancestors.
// 0x00000001408BC0F0
void* sub_00000001408BC0F0(Object_1401E13C0* pObject, void* pOut)
{
    if (pObject->nMode == 1)
    {
        Source_1401E13C0* pSource = pObject->pSource;
        if (pSource)
        {
            Node_1401E13C0* pTarget = sub_00000001408F52A0();
            for (Node_1401E13C0* pNode = pSource->GetNode(); pNode; pNode = pNode->pParent)
            {
                if (pNode == pTarget)
                {
                    sub_00000001403353E0((String_1400357E0*)pOut, "", 0);
                    return pOut;
                }
            }
        }
    }
    sub_000000014088F0B0(pObject, pOut);
    return pOut;
}
