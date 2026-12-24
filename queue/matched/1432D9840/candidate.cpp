struct sub_00000001432D9840_Source
{
    virtual void Virtual0();
    virtual void* Virtual1(void* pResult);
};

sub_00000001432D9840_Source* sub_00000001432DA150(void* pObject);   // 0x00000001432DA150

// 0x00000001432D9840
void* sub_00000001432D9840(void* pObject, void* pResult)
{
    sub_00000001432DA150(pObject)->Virtual1(pResult);
    return pResult;
}
