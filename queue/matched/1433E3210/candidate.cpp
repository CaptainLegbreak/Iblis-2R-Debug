struct sub_00000001433E3210_Object
{
    char unk0x00[0x80];
    bool bFlag;                     // +0x80
};

// 0x00000001433E3210
bool sub_00000001433E3210(sub_00000001433E3210_Object* pObject)
{
    return pObject->bFlag;
}
