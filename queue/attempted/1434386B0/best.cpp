void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct sub_00000001434386B0_Object
{
    ~sub_00000001434386B0_Object();

    char _unk0x00[0x108E0];
};

// 0x00000001434386B0
void sub_00000001434386B0(sub_00000001434386B0_Object* pObject)
{
    delete pObject;
}
