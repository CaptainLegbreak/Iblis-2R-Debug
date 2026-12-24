// Returns the float at +0xB0 of the object it is given.

struct sub_00000001419E3DB0_Object
{
    char _unk0x00[0xB0];
    float fFieldB0;                                  // +0xB0
};

// 0x00000001419E3DB0
float sub_00000001419E3DB0(const sub_00000001419E3DB0_Object* pObject)
{
    return pObject->fFieldB0;
}
