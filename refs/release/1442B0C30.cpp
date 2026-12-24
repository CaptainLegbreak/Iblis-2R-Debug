// Starting point from Iblis-2R, Release 0x140DB5300 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001442B0C30_Vector
{
    float x;
    float y;
    float z;
};

struct sub_00000001442B0C30_Object
{
    char _000[0xF8];
    int bHasValue;
    sub_00000001442B0C30_Vector tValue;
};

// 0x00000001442B0C30
int sub_00000001442B0C30(sub_00000001442B0C30_Object* pObject, sub_00000001442B0C30_Vector** ppValue)
{
    sub_00000001442B0C30_Vector* pValue = *ppValue;
    if (pValue)
    {
        pObject->bHasValue = 1;
        pObject->tValue = *pValue;
        return 0;
    }

    return 8;
}
