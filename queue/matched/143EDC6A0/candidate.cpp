// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Handler_1406013D0;
struct Object_140384160;
struct Object_14038FF10;
struct Object_1403916E0_1;
struct Object_140533650;
struct Object_14069E330;
struct Object_1415B02A0_1;
struct StringView_1406013D0;
struct Object_143EDC6A0;
struct Object_143EDC6A0_1;
struct Object_143EDC6A0_3;
struct Object_143EDC6A0_4;
struct Object_143EDC6A0_5;
struct Object_143EDC6A0_6;
struct Object_143EDC6A0_7;
struct Object_143EDC6A0_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_143EDC6A0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    char _unk0x178[0x20];
    unsigned char n198;                 // 0x198
};
struct Object_143EDC6A0_1
{
    Object_143EDC6A0_1();
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143EDC6A0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Point_143EDC6A0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Widget_14069E460
{
    Object_143EDC6A0_3 sub_000000014069E460();   // 0x000000014069E460
    // iblis: differs the size is given back by value
    Object_143EDC6A0_5 sub_00000001415B0EA0();   // 0x00000001415B0EA0
    // iblis: differs the position is given back by value
    void sub_00000001415B0FE0(const Point_143EDC6A0&);   // 0x00000001415B0FE0
};
struct String_140335510
{
    String_140335510(const void*, void*);   // 0x00000001403353E0
    ~String_140335510();   // 0x0000000140335510
    char* p00;                          // 0x00
    long long n08;                      // 0x08
    long long n10;                      // 0x10
    char a18[0x10];                     // 0x18
};
struct Panel_14069E3F0
{
    Object_143EDC6A0_1 sub_000000014069E3F0();   // 0x000000014069E3F0
    // iblis: differs the rectangle is given back by value
};
struct Handler_1406013D0
{
    void sub_00000001415DE3C0(int, const String_140335510&);   // 0x00000001415DE3C0
};
struct Object_143EDC6A0_4
{
    long long _unk0x00[1];
};
struct Object_143EDC6A0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_00000001406B4530();   // 0x00000001406B4530
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool GetRenderingToHD();   // 0x000000014158F0B0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void* sub_0000000143EDECB0(void*);   // 0x0000000143EDECB0
void sub_0000000143EE6800(void*, unsigned char);   // 0x0000000143EE6800

// 0x0000000143EDC6A0
void sub_0000000143EDC6A0(Object_143EDC6A0* pArg1)
{
    if (!GetRenderingToHD() && sub_000000014038FF10((Object_14038FF10*)pArg1->p168))
    {
        void* pLocal1 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
        if (pLocal1)
        {
            Object_143EDC6A0_1 tLocal2 = ((Panel_14069E3F0*)pLocal1)->sub_000000014069E3F0();
            int nLocal4 = (tLocal2.n04 + tLocal2.n0C / 2) - ((Widget_14069E460*)pArg1->p168)->sub_000000014069E460().n04 / 2;
            ((Widget_14069E460*)pArg1->p168)->sub_00000001415B0FE0(Point_143EDC6A0{ ((Widget_14069E460*)pArg1->p168)->sub_00000001415B0EA0().n00, nLocal4 });
            ((Widget_14069E460*)pArg1->p170)->sub_00000001415B0FE0(Point_143EDC6A0{ ((Widget_14069E460*)pArg1->p170)->sub_00000001415B0EA0().n00, nLocal4 });
        }
    }
    else
    {
        void* pLocal8 = sub_0000000143EDECB0(pArg1);
        if (pLocal8 && pLocal8 != pArg1)
        {
            sub_0000000143EE6800(pLocal8, pArg1->n198);
        }
    }
    if (sub_0000000140336790() && sub_0000000143EDECB0(pArg1))
    {
        void* pLocal9 = sub_00000001406B4530();
        if (pLocal9)
        {
            if (pArg1->n198)
            {
                unsigned char nLocal10;
                String_140335510 tText(StrGetStringByKey(Object_140384160((void*)"ControllerSettingsAcceptAll")), Allocator_143E5C680(&nLocal10));
                ((Handler_1406013D0*)pLocal9)->sub_00000001415DE3C0(1, tText);
            }
            else
            {
                sub_00000001415DE6A0(pLocal9, 1);
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
