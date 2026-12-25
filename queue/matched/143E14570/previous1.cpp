void sub_0000000143781D40(const char* szText);   // 0x0000000143781D40

struct sub_0000000143E14570_Object
{
    char unk0x00[0x08];     // +0x00
    int nState;             // +0x08
    char unk0x0C[0x04];     // +0x0C
    void* pData;            // +0x10
};

// 0x0000000143E14570
void sub_0000000143E14570(sub_0000000143E14570_Object* pObject, void* pData, void* pArg)
{
    pObject->nState = 1;
    sub_0000000143781D40((const char*)pArg);
    pObject->pData = pData;
}
