struct sub_00000001416CCD20_Object
{
    char _unk0x00[0x10];
    bool bEnabled;                                   // +0x10
};

int sub_0000000141969FA0();   // 0x0000000141969FA0
void sub_00000001416D3ED0(int nValue);   // 0x00000001416D3ED0

// 0x00000001416CCD20
bool sub_00000001416CCD20(sub_00000001416CCD20_Object* pObject)
{
    if (pObject->bEnabled && !sub_0000000141969FA0())
    {
        sub_00000001416D3ED0(1);
    }

    return false;
}
