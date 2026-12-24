// Toggles the flag at +0x40.

struct sub_0000000143FBA830_Object
{
    char unk0x00[0x40];
    bool bFlag;                     // +0x40
};

// 0x0000000143FBA830
void sub_0000000143FBA830(sub_0000000143FBA830_Object* pObject)
{
    pObject->bFlag = !pObject->bFlag;
}
