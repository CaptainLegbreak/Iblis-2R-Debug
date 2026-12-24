struct sub_00000001415FBD30_Object
{
    char _unk0x000[0xB88];
    unsigned char nValue;                            // +0xB88
};

void sub_00000001415FBDC0(sub_00000001415FBD30_Object* pObject, unsigned char nValue);   // 0x00000001415FBDC0
void sub_00000001415D9E10(sub_00000001415FBD30_Object* pObject);   // 0x00000001415D9E10

// 0x00000001415FBD30
void sub_00000001415FBD30(sub_00000001415FBD30_Object* pObject)
{
    sub_00000001415FBDC0(pObject, pObject->nValue);
    sub_00000001415D9E10(pObject);
}
