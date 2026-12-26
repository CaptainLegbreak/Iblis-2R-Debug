// iblis: std:c++17

struct View_1403C03E0
{
    View_1403C03E0() = default;
    View_1403C03E0(const char* szText);   // 0x0000000140384160

    const char* p00;                    // 0x00
    unsigned long long n08;             // 0x08
};
struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct Text_1403D3C30
{
    Text_1403D3C30(const char* szText, const Allocator_140335370& tAllocator = Allocator_140335370());   // 0x00000001403D3C30
    Text_1403D3C30(const Text_1403D3C30& sText);   // 0x00000001403D3B60
    ~Text_1403D3C30();   // 0x00000001403D4E00
    void* Make(View_1403C03E0* pView) const;   // 0x00000001403C03E0
    long long a00[7];                   // 0x00
};
struct Code_1403FC100
{
    Code_1403FC100();   // 0x00000001403FC100
    ~Code_1403FC100();   // 0x00000001403FCAB0
    char _unk0x000[0x230];
    Text_1403D3C30 t230;                // 0x230
};
struct TextWidget_1415D8460
{
    void sub_00000001415D8460(const View_1403C03E0& sText);   // 0x00000001415D8460
};
struct Widget
{
    void Update_1415B02A0();   // 0x00000001415B02A0
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
    TextWidget_1415D8460* sub_000000014069D660(const char* szName);   // 0x000000014069D660
// iblis: differs written as the class that the calls show
};
struct Panel_143FFED60 : Widget
{
    void UpdateUserCode();
};

int sub_0000000143C65620();   // 0x0000000143C65620
// iblis: differs written as the class that the calls show
bool sub_0000000143C65650(Code_1403FC100* pCode);   // 0x0000000143C65650
// iblis: differs written as the class that the calls show

// 0x0000000143FFED60
void Panel_143FFED60::UpdateUserCode()
{
    int nState = sub_0000000143C65620();
    if (nState == 3)
    {
        Code_1403FC100 tCode;
        bool bCode = sub_0000000143C65650(&tCode);
        TextWidget_1415D8460* pUserCode = sub_000000014069D660("UserCode");
        if (pUserCode)
        {
            // The original converts the string to a view in the argument; the tools read no conversion to a class.
            View_1403C03E0 tView;
            pUserCode->sub_00000001415D8460(((bCode ? tCode.t230 : Text_1403D3C30("")).Make(&tView), tView));
        }
    }
    else if (nState == 2)
    {
        TextWidget_1415D8460* pUserCode = sub_000000014069D660("UserCode");
        if (pUserCode)
        {
            pUserCode->sub_00000001415D8460("Processing...");
        }
    }
    Update_1415B02A0();
}
