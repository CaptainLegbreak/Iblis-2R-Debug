struct sub_0000000144F0B100_Object
{
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    virtual bool Virtual5();
};

// 0x0000000144F0B100
void sub_0000000144F0B100(sub_0000000144F0B100_Object* pObject)
{
    if (!pObject->Virtual5())
    {
        *(int*)((char*)pObject + 0x140) = 0;
    }
}
