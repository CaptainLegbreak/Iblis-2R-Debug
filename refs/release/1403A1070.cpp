// Starting point from Iblis-2R, Release 0x14006DF60 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001403A1070_Object
{
    char _00[0xB9];
    bool bB9;
    char _BA[0x1A];
    unsigned short nD4;
    unsigned short nD6;
};

void sub_00000001400B2F80(sub_00000001403A1070_Object* pObject, int nFirst, int nSecond, int nThird, int nFourth, int nFifth);

// 0x00000001403A1070
void sub_00000001403A1070(sub_00000001403A1070_Object* pObject)
{
    if (pObject->bB9)
    {
        sub_00000001400B2F80(pObject, pObject->nD4, pObject->nD6, 2, 0, 0);
    }
}
