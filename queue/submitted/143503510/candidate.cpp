// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct View_143503510
{
    View_143503510(const View_143503510&);
    void* a00[2];
};
struct Owner_143503510
{
    View_143503510 sub_00000001403C03E0();   // 0x00000001403C03E0
};
struct Class_143502B30
{
    Class_143502B30(void*, View_143503510);   // 0x0000000143502B30
    void* a00[23];
};
struct Pointer_143503510
{
    Pointer_143503510(void*);   // 0x00000001435033F0
    ~Pointer_143503510();   // 0x0000000143503770
    void* a00;
};
void* sub_0000000140381610(void*);   // 0x0000000140381610
void** sub_0000000143503500(void*);   // 0x0000000143503500

// 0x0000000143503510
Pointer_143503510 sub_0000000143503510(void* pArg2, void* pArg3)
{
    return Pointer_143503510(new Class_143502B30(*sub_0000000143503500(pArg2), ((Owner_143503510*)sub_0000000140381610(pArg3))->sub_00000001403C03E0()));
}
