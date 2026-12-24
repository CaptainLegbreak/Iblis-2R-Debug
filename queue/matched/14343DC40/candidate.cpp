struct sub_000000014343DC40_Object
{
    char unk0x00[0x10];
    int nValue;                     // +0x10
};

// 0x000000014343DC40
int sub_000000014343DC40(sub_000000014343DC40_Object* pObject)
{
    return pObject->nValue / 2;
}
