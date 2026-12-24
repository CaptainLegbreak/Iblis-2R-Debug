// Starting point from Iblis-2R, Release 0x141161790 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Array_1406B4820;
void sub_00000001406B4820(Array_1406B4820* pThis);
void sub_00000001456DAEA0(void* pMember);   // 0x00000001456DAEA0
extern const char g_00000001416EBBE8[];
extern const char g_000000014167F0C8[];
struct IMessage1411E5FD0
{
    virtual void DeletingDestructor(int nFlags);
};
struct Message1411E5FD0
{
    const void* volatile pVTable;
    char tMetadata[0x8];
    unsigned int nHasBits;
    char _unk0x14[0x4];
    IMessage1411E5FD0* pFirst;
    IMessage1411E5FD0* pSecond;
    char tFields[0x8];
};
extern Message1411E5FD0* SetAttributeRequest_default_instance_;

// Destructor: the default instance keeps its sub-messages; any other deletes them. Then the base members.
// 0x0000000144C14550
void sub_0000000144C14550(Message1411E5FD0* pMessage)
{
    if (pMessage == SetAttributeRequest_default_instance_)
    {
        pMessage->pVTable = g_00000001416EBBE8;
    }
    else
    {
        pMessage->pVTable = g_00000001416EBBE8;
        if (pMessage->pFirst)
        {
            pMessage->pFirst->DeletingDestructor(1);
        }
        if (pMessage->pSecond)
        {
            pMessage->pSecond->DeletingDestructor(1);
        }
    }
    sub_00000001406B4820((Array_1406B4820*)pMessage->tFields);
    sub_00000001456DAEA0(pMessage->tMetadata);
    pMessage->pVTable = g_000000014167F0C8;
}
