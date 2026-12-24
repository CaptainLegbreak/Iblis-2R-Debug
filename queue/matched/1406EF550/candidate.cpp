struct sub_00000001406EF550_Tag
{
};

void sub_00000001406EF430(void* pObject, sub_00000001406EF550_Tag tTag, void* pFirst, void* pSecond);   // 0x00000001406EF430

// Constructor-style forwarder: passes an empty tag object by value (its byte is copied from an unwritten slot).
// 0x00000001406EF550
void* sub_00000001406EF550(void* pObject, void* pFirst, void* pSecond)
{
    sub_00000001406EF430(pObject, sub_00000001406EF550_Tag(), pFirst, pSecond);
    return pObject;
}
