// Starting point from Iblis-2R, Release 0x140C48240 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Object_140C48240
{
    char pad000[0x180];
    char tMember[0x40];                     // 0x188
};
struct Array_1400C3D00;
void sub_00000001400C3D00(Array_1400C3D00* pArray);
struct Widget_1405FEA90
{
    ~Widget_1405FEA90();
};
void sub_0000000140063C80(void*, int);
struct IAllocator_0000000141527E90
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
extern IAllocator_0000000141527E90 g_0000000141998D18;

// Deleting destructor: destroys the member at 0x188 and the base, then frees the object if asked.
// 0x0000000143EF1030
Object_140C48240* sub_0000000143EF1030(Object_140C48240* pThis, unsigned int nFlags)
{
    sub_00000001400C3D00((Array_1400C3D00*)pThis->tMember);
    ((Widget_1405FEA90*)((char*)pThis))->~Widget_1405FEA90();
    if (nFlags & 1)
    {
        if (!(nFlags & 4))
            (&g_0000000141998D18)->Free(pThis);
        else
            sub_0000000140063C80(pThis, 0x1C0);
    }
    return pThis;
}
