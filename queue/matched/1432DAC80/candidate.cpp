// The code of 0x00000001432B8020 with other addresses and constants; the names are placeholders.
struct Allocator_1432DAC80
{
    virtual void v0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlign);
};
namespace bc
{
Allocator_1432DAC80* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x00000001432DAC80
void* sub_00000001432DAC80(void* pUnused, unsigned long long nCount)
{
    return bc::AllocatorInstance()->Allocate(nCount * 0x1C, 0x10);
}
