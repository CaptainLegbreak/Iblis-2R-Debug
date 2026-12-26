// iblis: std:c++17
int _CrtDbgReportW(int, const wchar_t*, int, const wchar_t*, const wchar_t*, ...);   // 0x0000000143A6E980
struct Abi_1437244E0
{
    virtual int vf0(); virtual int vf1(); virtual int vf2(); virtual int vf3(); virtual int vf4(); virtual int vf5(); virtual int vf6();
    virtual int vf7(void*);
};
struct Interface_143723280
{
    Interface_143723280(const Interface_143723280&);
    void* p00;
};
// winrt's `static_cast<I const&>(static_cast<D const&>(*this))`: a conversion operator to a class, written here as a member
// function; the held value stands for the temporary it makes.
struct Held_143723280
{
    Interface_143723280 t;
    ~Held_143723280();   // 0x0000000143722720
};
struct Param_143720C50
{
    Param_143720C50(void*);   // 0x0000000143720C50
    void* a00[2];
};
void** sub_000000014371EA70(const Param_143720C50&);   // 0x000000014371EA70
// iblis: differs structs passed by value are written the way the compiler passes them
struct Object_1437244E0
{
    Interface_143723280 Convert() const;   // 0x0000000143723280
    void sub_00000001437244E0(void*) const;
};
// 0x00000001437244E0
void Object_1437244E0::sub_00000001437244E0(void* pValue) const
{
    (void)((0 == (*(Abi_1437244E0**)&(const Held_143723280&)Held_143723280{ Convert() })->vf7(*sub_000000014371EA70(Param_143720C50(pValue)))) || (_CrtDbgReportW(2, L"C:\\Program Files (x86)\\Windows Kits\\10\\Include\\10.0.19041.0\\cppwinrt\\winrt\\windows.ui.viewmanagement.core.h", 0x71, nullptr, L"%ls", L"0 == (*(abi_t<Windows::UI::ViewManagement::Core::ICoreInputView4>**)&static_cast<Windows::UI::ViewManagement::Core::ICoreInputView4 const&>(static_cast<D const&>(*this)))->remove_PrimaryViewShowing(impl::bind_in(token))") != 1) || (__debugbreak(), 0));
}
