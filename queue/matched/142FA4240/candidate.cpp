// D2Render visual data: stores a float at +0x194 and an int at +0x190.

struct sub_0000000142FA4240_Object
{
    char _unk0x000[0x190];
    int nField190;                                   // +0x190
    float fField194;                                 // +0x194
};

// 0x0000000142FA4240
void sub_0000000142FA4240(sub_0000000142FA4240_Object* pObject, float fValue, int nValue)
{
    pObject->fField194 = fValue;
    pObject->nField190 = nValue;
}
