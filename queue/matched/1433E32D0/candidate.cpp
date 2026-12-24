struct sub_00000001433E32D0_Object
{
    char unk0x00[0x81];
    bool bFlag;                     // +0x81
};

// 0x00000001433E32D0
bool sub_00000001433E32D0(sub_00000001433E32D0_Object* pObject)
{
    return pObject->bFlag;
}
