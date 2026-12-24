struct sub_0000000144B0D930_Object
{
    const void* pVTable;                             // +0x00
    char tMember[0x8];                               // +0x08
};

void sub_0000000144B0DA40(sub_0000000144B0D930_Object* pObject);   // 0x0000000144B0DA40
void sub_0000000144B10F40(void* pMember);   // 0x0000000144B10F40
extern const void* const g_00000001490B13B0;   // 0x00000001490B13B0

// Destructor written as a plain function.
// 0x0000000144B0D930
void sub_0000000144B0D930(sub_0000000144B0D930_Object* pObject)
{
    pObject->pVTable = &g_00000001490B13B0;
    sub_0000000144B0DA40(pObject);
    sub_0000000144B10F40(pObject->tMember);
}
