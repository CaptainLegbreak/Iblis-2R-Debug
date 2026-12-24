// The size in bytes between the begin pointer at +0x18 and the end pointer at +0x20.

struct sub_0000000143740AD0_Object
{
    char unk0x00[0x18];
    char* pBegin;                   // +0x18
    char* pEnd;                     // +0x20
};

// 0x0000000143740AD0
long long sub_0000000143740AD0(sub_0000000143740AD0_Object* pObject)
{
    return pObject->pEnd - pObject->pBegin;
}
