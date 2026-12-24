// Starting point from Iblis-2R, Release 0x14023DF70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct HeapInit_14075F1C0;
HeapInit_14075F1C0* sub_000000014075F1C0();

struct IAllocator
{
    virtual void Slot0();
    virtual void* Alloc(unsigned long long nSize, unsigned int nAlign);
};
struct IAllocator_415AEB00;
extern IAllocator_415AEB00 allocator;

struct Obj_14023DF70
{
    unsigned int dwMagic;                   // 0x00
    char unk0x04[0x24];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char unk0x38[0x10];
    int nId;                                // 0x48
    char unk0x4C[0x34];
};

// Allocates and zeroes a 0x80-byte object with magic 0x01020304 and id -1.
// 0x0000000140A6A6A0
Obj_14023DF70* sub_0000000140A6A6A0()
{
    sub_000000014075F1C0();
    Obj_14023DF70* pObj = (Obj_14023DF70*)reinterpret_cast<IAllocator*>((char*)&allocator)->Alloc(0x80, 0x10);
    *pObj = Obj_14023DF70();
    pObj->p28 = nullptr;
    pObj->p30 = nullptr;
    pObj->dwMagic = 0x01020304;
    pObj->nId = -1;
    return pObj;
}
