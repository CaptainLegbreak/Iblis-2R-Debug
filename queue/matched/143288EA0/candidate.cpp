// Calls virtual +0x30 of the object kept at +0x20 with the second argument, and returns the second argument.

struct sub_0000000143288EA0_Target
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void vf30(void* pValue);
};

struct sub_0000000143288EA0_Object
{
    char _unk0x00[0x20];
    sub_0000000143288EA0_Target* pTarget;            // +0x20
};

// 0x0000000143288EA0
void* sub_0000000143288EA0(sub_0000000143288EA0_Object* pObject, void* pValue)
{
    pObject->pTarget->vf30(pValue);
    return pValue;
}
