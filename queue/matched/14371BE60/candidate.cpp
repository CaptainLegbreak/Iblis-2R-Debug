struct sub_000000014371BE60_Object
{
    char unk0x00[0x3C];
    int nCount;                     // +0x3C
};

// 0x000000014371BE60
int sub_000000014371BE60(sub_000000014371BE60_Object* pObject)
{
    return ++pObject->nCount;
}
