// Registers every type the UI's layouts can name: enums, described structs, messages and widgets. The names of the tables are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <cstddef>

void* operator new(size_t nSize);   // 0x00000001437D54F0

void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

// A member of a described struct.
struct TypeField
{
    const char* szName;             // 0x00
    int nType;                      // 0x08
    unsigned long long nOffset;     // 0x10
    void* pType;                    // 0x18
    int nKind;                      // 0x20
    int nIndex;                     // 0x24
    long long nExtra;               // 0x28
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

struct Class_1416588C0
{
    Class_1416588C0();   // 0x00000001416588C0
    long long _unk0x00[4];
};
struct Registry
{
    Class_1416588C0 aTables[13];
};

struct T_1415A6DF0
{
    T_1415A6DF0(void*, void*, void*);   // 0x00000001415A6DF0
    ~T_1415A6DF0();   // 0x00000001415A7050
    void* _unk0x00[6];
};
struct T_141654F60
{
    T_141654F60(void*);   // 0x0000000141654F60
    ~T_141654F60();   // 0x0000000141659770
    void* _unk0x00[6];
};
struct T_141655320
{
    T_141655320(void*);   // 0x0000000141655320
    ~T_141655320();   // 0x00000001416598F0
    void* _unk0x00[6];
};
struct T_141654E70
{
    T_141654E70(void*);   // 0x0000000141654E70
    ~T_141654E70();   // 0x0000000141659710
    void* _unk0x00[6];
};
struct T_141654FB0
{
    T_141654FB0(void*);   // 0x0000000141654FB0
    ~T_141654FB0();   // 0x0000000141659790
    void* _unk0x00[6];
};
struct T_141654D80
{
    T_141654D80(void*);   // 0x0000000141654D80
    ~T_141654D80();   // 0x00000001416596B0
    void* _unk0x00[6];
};
struct T_1416554B0
{
    T_1416554B0(void*);   // 0x00000001416554B0
    ~T_1416554B0();   // 0x0000000141659990
    void* _unk0x00[6];
};
struct T_141654C40
{
    T_141654C40(void*);   // 0x0000000141654C40
    ~T_141654C40();   // 0x0000000141659630
    void* _unk0x00[6];
};
struct T_141654D30
{
    T_141654D30(void*);   // 0x0000000141654D30
    ~T_141654D30();   // 0x0000000141659690
    void* _unk0x00[6];
};
struct T_141654C90
{
    T_141654C90(void*);   // 0x0000000141654C90
    ~T_141654C90();   // 0x0000000141659650
    void* _unk0x00[6];
};
struct T_141654CE0
{
    T_141654CE0(void*);   // 0x0000000141654CE0
    ~T_141654CE0();   // 0x0000000141659670
    void* _unk0x00[6];
};
struct T_141655280
{
    T_141655280(void*);   // 0x0000000141655280
    ~T_141655280();   // 0x00000001416598B0
    void* _unk0x00[6];
};
struct T_1416555A0
{
    T_1416555A0(void*);   // 0x00000001416555A0
    ~T_1416555A0();   // 0x00000001416599F0
    void* _unk0x00[6];
};
struct T_1415A7570
{
    T_1415A7570(void*, std::initializer_list<const char*>);   // 0x00000001415A7570
    ~T_1415A7570();   // 0x00000001415AB160
    void* _unk0x00[11];
};
struct T_141654BA0
{
    T_141654BA0(void*);   // 0x0000000141654BA0
    ~T_141654BA0();   // 0x00000001416595F0
    void* _unk0x00[6];
};
struct T_141655550
{
    T_141655550(void*);   // 0x0000000141655550
    ~T_141655550();   // 0x00000001416599D0
    void* _unk0x00[6];
};
struct T_141655140
{
    T_141655140(void*);   // 0x0000000141655140
    ~T_141655140();   // 0x0000000141659830
    void* _unk0x00[6];
};
struct T_141654E20
{
    T_141654E20(void*);   // 0x0000000141654E20
    ~T_141654E20();   // 0x00000001416596F0
    void* _unk0x00[6];
};
struct T_141654B00
{
    T_141654B00(void*);   // 0x0000000141654B00
    ~T_141654B00();   // 0x00000001416595B0
    void* _unk0x00[6];
};
struct T_1416553C0
{
    T_1416553C0(void*);   // 0x00000001416553C0
    ~T_1416553C0();   // 0x0000000141659930
    void* _unk0x00[6];
};
struct T_141655500
{
    T_141655500(void*);   // 0x0000000141655500
    ~T_141655500();   // 0x00000001416599B0
    void* _unk0x00[6];
};
struct T_141655640
{
    T_141655640(void*);   // 0x0000000141655640
    ~T_141655640();   // 0x0000000141659A30
    void* _unk0x00[6];
};
struct T_141655050
{
    T_141655050(void*);   // 0x0000000141655050
    ~T_141655050();   // 0x00000001416597D0
    void* _unk0x00[6];
};
struct T_141655230
{
    T_141655230(void*);   // 0x0000000141655230
    ~T_141655230();   // 0x0000000141659890
    void* _unk0x00[6];
};
struct T_141654AB0
{
    T_141654AB0(void*);   // 0x0000000141654AB0
    ~T_141654AB0();   // 0x0000000141659590
    void* _unk0x00[6];
};
struct T_1416551E0
{
    T_1416551E0(void*);   // 0x00000001416551E0
    ~T_1416551E0();   // 0x0000000141659870
    void* _unk0x00[6];
};
struct T_1416550F0
{
    T_1416550F0(void*);   // 0x00000001416550F0
    ~T_1416550F0();   // 0x0000000141659810
    void* _unk0x00[6];
};
struct T_141654B50
{
    T_141654B50(void*);   // 0x0000000141654B50
    ~T_141654B50();   // 0x00000001416595D0
    void* _unk0x00[6];
};
struct T_141655000
{
    T_141655000(void*);   // 0x0000000141655000
    ~T_141655000();   // 0x00000001416597B0
    void* _unk0x00[6];
};
struct T_141655410
{
    T_141655410(void*);   // 0x0000000141655410
    ~T_141655410();   // 0x0000000141659950
    void* _unk0x00[6];
};
struct T_141655460
{
    T_141655460(void*);   // 0x0000000141655460
    ~T_141655460();   // 0x0000000141659970
    void* _unk0x00[6];
};
struct T_141654DD0
{
    T_141654DD0(void*);   // 0x0000000141654DD0
    ~T_141654DD0();   // 0x00000001416596D0
    void* _unk0x00[6];
};
struct T_1416552D0
{
    T_1416552D0(void*);   // 0x00000001416552D0
    ~T_1416552D0();   // 0x00000001416598D0
    void* _unk0x00[6];
};
struct T_141654EC0
{
    T_141654EC0(void*);   // 0x0000000141654EC0
    ~T_141654EC0();   // 0x0000000141659730
    void* _unk0x00[6];
};
struct T_1416555F0
{
    T_1416555F0(void*);   // 0x00000001416555F0
    ~T_1416555F0();   // 0x0000000141659A10
    void* _unk0x00[6];
};
struct T_141654BF0
{
    T_141654BF0(void*);   // 0x0000000141654BF0
    ~T_141654BF0();   // 0x0000000141659610
    void* _unk0x00[6];
};
struct T_141655370
{
    T_141655370(void*);   // 0x0000000141655370
    ~T_141655370();   // 0x0000000141659910
    void* _unk0x00[6];
};
struct T_141655190
{
    T_141655190(void*);   // 0x0000000141655190
    ~T_141655190();   // 0x0000000141659850
    void* _unk0x00[6];
};
struct T_141654F10
{
    T_141654F10(void*);   // 0x0000000141654F10
    ~T_141654F10();   // 0x0000000141659750
    void* _unk0x00[6];
};
struct T_1416550A0
{
    T_1416550A0(void*);   // 0x00000001416550A0
    ~T_1416550A0();   // 0x00000001416597F0
    void* _unk0x00[6];
};
extern char g_0000000149A191C0[];   // 0x0000000149A191C0
extern char g_0000000149A19270[];   // 0x0000000149A19270
extern char g_0000000149A19320[];   // 0x0000000149A19320
extern char g_0000000149A19440[];   // 0x0000000149A19440
extern char g_0000000149A195A0[];   // 0x0000000149A195A0
extern char g_0000000149A196C0[];   // 0x0000000149A196C0
extern char g_0000000149A197E0[];   // 0x0000000149A197E0
extern char g_0000000149A19900[];   // 0x0000000149A19900
extern char g_0000000149A199B0[];   // 0x0000000149A199B0
extern char g_0000000149A19AA0[];   // 0x0000000149A19AA0
extern char g_0000000149A19BC0[];   // 0x0000000149A19BC0
extern char g_0000000149A19CE0[];   // 0x0000000149A19CE0
extern char g_0000000149A19EB0[];   // 0x0000000149A19EB0
extern const char* const g_0000000145F9EFF8;   // 0x0000000145F9EFF8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern bool g_000000014AAE4EF8;   // 0x000000014AAE4EF8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern Registry* g_000000014ABD1658;   // 0x000000014ABD1658
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001415A74F0();   // 0x00000001415A74F0
void sub_0000000140F87B10();   // 0x0000000140F87B10
void sub_0000000140F87FC0();   // 0x0000000140F87FC0
void sub_0000000140F87D60();   // 0x0000000140F87D60
void sub_0000000140F881B0();   // 0x0000000140F881B0
void* sub_00000001415B1B00();   // 0x00000001415B1B00
void* sub_00000001415B6090();   // 0x00000001415B6090
void* sub_00000001415F2290();   // 0x00000001415F2290
void* sub_00000001415CF7F0();   // 0x00000001415CF7F0
void* sub_00000001415CCDC0();   // 0x00000001415CCDC0
void sub_00000001415CC190();   // 0x00000001415CC190
void sub_00000001415CC210();   // 0x00000001415CC210
void* sub_00000001415E6A70();   // 0x00000001415E6A70
void* sub_00000001416A1820();   // 0x00000001416A1820
void* sub_00000001416A2580();   // 0x00000001416A2580
void* sub_00000001416A2AD0();   // 0x00000001416A2AD0
void* sub_00000001415B7870();   // 0x00000001415B7870
void* sub_00000001415B8890();   // 0x00000001415B8890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001415FD170();   // 0x00000001415FD170
void sub_00000001416A7930();   // 0x00000001416A7930
void* sub_00000001416A8D70();   // 0x00000001416A8D70
void* sub_00000001416AA5C0();   // 0x00000001416AA5C0
void* sub_00000001415B8ED0();   // 0x00000001415B8ED0
void* sub_0000000141699240();   // 0x0000000141699240
void* sub_0000000141699E10();   // 0x0000000141699E10
void* sub_00000001415D7F60();   // 0x00000001415D7F60
void* sub_00000001415F3040();   // 0x00000001415F3040
void* sub_00000001415B96B0();   // 0x00000001415B96B0
void* sub_00000001415DB2A0();   // 0x00000001415DB2A0
void* sub_00000001415FC1B0();   // 0x00000001415FC1B0
void* sub_00000001416ACC10();   // 0x00000001416ACC10
void* sub_0000000141698BF0();   // 0x0000000141698BF0
void* sub_0000000141684D10();   // 0x0000000141684D10
void* sub_00000001415EA380();   // 0x00000001415EA380
void* sub_00000001416B73B0();   // 0x00000001416B73B0
void* sub_00000001416A1F70();   // 0x00000001416A1F70
void* sub_00000001416A0790();   // 0x00000001416A0790
void* sub_0000000141614C40();   // 0x0000000141614C40
void* sub_0000000141615B20();   // 0x0000000141615B20
void* sub_0000000141600F50();   // 0x0000000141600F50
void* sub_0000000141617820();   // 0x0000000141617820
void* sub_00000001416AC5C0();   // 0x00000001416AC5C0
void* sub_00000001416043E0();   // 0x00000001416043E0
void* sub_00000001416098A0();   // 0x00000001416098A0
void* sub_0000000141609D10();   // 0x0000000141609D10
void* sub_0000000141618D60();   // 0x0000000141618D60
void* sub_00000001416A37A0();   // 0x00000001416A37A0
void* sub_000000014161E010();   // 0x000000014161E010
void* sub_00000001416982D0();   // 0x00000001416982D0
void* sub_00000001415FE790();   // 0x00000001415FE790
void* sub_0000000143EDD790();   // 0x0000000143EDD790
void* sub_0000000143F129F0();   // 0x0000000143F129F0
void* sub_0000000143EE6860();   // 0x0000000143EE6860
void* sub_0000000143ECCC70();   // 0x0000000143ECCC70
void* sub_0000000143EE99A0();   // 0x0000000143EE99A0
void* sub_0000000143EEF930();   // 0x0000000143EEF930
void* sub_0000000143EF0050();   // 0x0000000143EF0050
void* sub_0000000143EF0420();   // 0x0000000143EF0420
void* sub_0000000143EF0AC0();   // 0x0000000143EF0AC0
void* sub_0000000143EF13D0();   // 0x0000000143EF13D0
void* sub_0000000143EF5140();   // 0x0000000143EF5140
void* sub_0000000143EF7FB0();   // 0x0000000143EF7FB0
void* sub_0000000143EFAA60();   // 0x0000000143EFAA60
void* sub_0000000143F01390();   // 0x0000000143F01390
void* sub_0000000143F0B250();   // 0x0000000143F0B250
void* sub_0000000143F0D060();   // 0x0000000143F0D060
void sub_0000000143F0D680();   // 0x0000000143F0D680
void* sub_0000000143F0DCC0();   // 0x0000000143F0DCC0
void* sub_0000000143F117A0();   // 0x0000000143F117A0
void* sub_00000001416B4560();   // 0x00000001416B4560
void* sub_00000001416B5320();   // 0x00000001416B5320
void* sub_00000001416A4970();   // 0x00000001416A4970
void* sub_0000000141685CC0();   // 0x0000000141685CC0
void* sub_00000001416341B0();   // 0x00000001416341B0
void* sub_000000014161B7C0();   // 0x000000014161B7C0
void* sub_0000000140754100();   // 0x0000000140754100
void* sub_0000000143F16430();   // 0x0000000143F16430
void* sub_0000000143F268C0();   // 0x0000000143F268C0
void* sub_0000000143F27D30();   // 0x0000000143F27D30
void* sub_0000000143F2C100();   // 0x0000000143F2C100
void* sub_0000000143F2D900();   // 0x0000000143F2D900
void* sub_0000000143F35490();   // 0x0000000143F35490
void* sub_00000001416AB250();   // 0x00000001416AB250
void sub_00000001416AE750();   // 0x00000001416AE750
void sub_00000001416AE930();   // 0x00000001416AE930
void* sub_00000001416AEB20();   // 0x00000001416AEB20
void* sub_00000001416AF170();   // 0x00000001416AF170
void sub_0000000141693B90();   // 0x0000000141693B90
void sub_0000000141693DE0();   // 0x0000000141693DE0
void* sub_0000000141693FC0();   // 0x0000000141693FC0
void* sub_0000000141631830();   // 0x0000000141631830
void* sub_0000000141632BD0();   // 0x0000000141632BD0
void* sub_0000000143F5E9A0();   // 0x0000000143F5E9A0
void* sub_0000000143F60DA0();   // 0x0000000143F60DA0
void* sub_00000001406BC410();   // 0x00000001406BC410
void* sub_0000000143FF44A0();   // 0x0000000143FF44A0
void* sub_0000000141680A40();   // 0x0000000141680A40
void* sub_0000000143FF0870();   // 0x0000000143FF0870
void* sub_0000000143FF4D40();   // 0x0000000143FF4D40
void* sub_000000014169B8B0();   // 0x000000014169B8B0
void* sub_0000000140365C30();   // 0x0000000140365C30
void* sub_00000001415CBD30();   // 0x00000001415CBD30
void* sub_000000014069A920();   // 0x000000014069A920
void* sub_0000000140894160();   // 0x0000000140894160
void* sub_0000000143F4C6C0();   // 0x0000000143F4C6C0
void* sub_0000000143F4EE90();   // 0x0000000143F4EE90
void* sub_0000000143F51F90();   // 0x0000000143F51F90
void* sub_0000000143F53020();   // 0x0000000143F53020
void* sub_0000000143F53D90();   // 0x0000000143F53D90
void* sub_0000000143F56560();   // 0x0000000143F56560
void* sub_0000000143F570B0();   // 0x0000000143F570B0
void* sub_0000000143F57E20();   // 0x0000000143F57E20
void* sub_0000000143F586F0();   // 0x0000000143F586F0
void* sub_0000000143F59CF0();   // 0x0000000143F59CF0
void* sub_0000000140896F40();   // 0x0000000140896F40
void* sub_0000000141599F40();   // 0x0000000141599F40
void* sub_00000001408F2DC0();   // 0x00000001408F2DC0
void* sub_00000001416B8750();   // 0x00000001416B8750
void* sub_00000001416B9F90();   // 0x00000001416B9F90
void* sub_0000000143F8FDB0();   // 0x0000000143F8FDB0
void* sub_0000000143F90250();   // 0x0000000143F90250
void* sub_00000001416C8A60();   // 0x00000001416C8A60
void* sub_0000000143F909D0();   // 0x0000000143F909D0
void* sub_0000000143F91E70();   // 0x0000000143F91E70
void* sub_0000000143F92840();   // 0x0000000143F92840
void* sub_00000001415F7190();   // 0x00000001415F7190
void* sub_0000000141695390();   // 0x0000000141695390
void* sub_0000000140740060();   // 0x0000000140740060
void* sub_0000000143F63620();   // 0x0000000143F63620
void* sub_0000000143F63A80();   // 0x0000000143F63A80
void sub_0000000143F64060();   // 0x0000000143F64060
void* sub_0000000143F648A0();   // 0x0000000143F648A0
void* sub_0000000143F6AB40();   // 0x0000000143F6AB40
void* sub_0000000143EDAB40();   // 0x0000000143EDAB40
void* sub_0000000143F70270();   // 0x0000000143F70270
void sub_0000000143F727A0();   // 0x0000000143F727A0
void* sub_0000000143F73030();   // 0x0000000143F73030
void* sub_0000000143F74FE0();   // 0x0000000143F74FE0
void* sub_00000001406BB150();   // 0x00000001406BB150
void* sub_0000000143F770B0();   // 0x0000000143F770B0
void* sub_0000000143FEBE80();   // 0x0000000143FEBE80
void* sub_00000001416B3300();   // 0x00000001416B3300
void* sub_0000000143FED860();   // 0x0000000143FED860
void* sub_0000000143FF03D0();   // 0x0000000143FF03D0
void* sub_0000000143FF1BC0();   // 0x0000000143FF1BC0
void* sub_0000000143FF2EE0();   // 0x0000000143FF2EE0
void sub_0000000140F6C570();   // 0x0000000140F6C570
void* sub_0000000140F97CC0();   // 0x0000000140F97CC0
void* sub_0000000143F40010();   // 0x0000000143F40010
void* sub_0000000143F40CD0();   // 0x0000000143F40CD0
void* sub_0000000143F439D0();   // 0x0000000143F439D0
void* sub_0000000143F41A70();   // 0x0000000143F41A70
void* sub_0000000143F42B00();   // 0x0000000143F42B00
void* sub_0000000140F6DEB0();   // 0x0000000140F6DEB0
void* sub_0000000140FB38A0();   // 0x0000000140FB38A0
void* sub_0000000143FF6430();   // 0x0000000143FF6430
void* sub_0000000143FF74F0();   // 0x0000000143FF74F0
void* sub_0000000143FF8610();   // 0x0000000143FF8610
void* sub_0000000143FFB180();   // 0x0000000143FFB180
void* sub_00000001415B9F50();   // 0x00000001415B9F50
void* sub_0000000143FFEF70();   // 0x0000000143FFEF70
void* sub_0000000143FFF980();   // 0x0000000143FFF980
void sub_0000000140FB6800();   // 0x0000000140FB6800
void* sub_0000000140FB7BB0();   // 0x0000000140FB7BB0
void* sub_000000014402A770();   // 0x000000014402A770
void* sub_0000000143FD68F0();   // 0x0000000143FD68F0
void* sub_0000000144016E30();   // 0x0000000144016E30
void* sub_0000000144019880();   // 0x0000000144019880
void* sub_000000014401E560();   // 0x000000014401E560
void* sub_0000000143FE0490();   // 0x0000000143FE0490
void* sub_0000000140FA8B30();   // 0x0000000140FA8B30
void* sub_0000000144002520();   // 0x0000000144002520
void sub_000000014400E730();   // 0x000000014400E730
void sub_000000014400E9F0();   // 0x000000014400E9F0
void* sub_0000000144011C70();   // 0x0000000144011C70
void* sub_0000000144010390();   // 0x0000000144010390
void* sub_0000000144012FA0();   // 0x0000000144012FA0
void* sub_0000000144015BA0();   // 0x0000000144015BA0
void* sub_000000014088D930();   // 0x000000014088D930
void* sub_00000001408B9A40();   // 0x00000001408B9A40
void* sub_00000001408C4010();   // 0x00000001408C4010
void* sub_0000000140892A40();   // 0x0000000140892A40
void* sub_00000001407462F0();   // 0x00000001407462F0
void* sub_00000001408C6AE0();   // 0x00000001408C6AE0
void* sub_0000000140729960();   // 0x0000000140729960
void* sub_00000001408F52A0();   // 0x00000001408F52A0
void* sub_000000014074D000();   // 0x000000014074D000
void* sub_0000000140723DC0();   // 0x0000000140723DC0
void* sub_0000000140F88440();   // 0x0000000140F88440
void* sub_0000000143F44E70();   // 0x0000000143F44E70
void* sub_00000001406A0270();   // 0x00000001406A0270
void* sub_0000000143F78770();   // 0x0000000143F78770
void* sub_0000000143F7F350();   // 0x0000000143F7F350
void* sub_0000000143F82560();   // 0x0000000143F82560
void* sub_0000000143F83470();   // 0x0000000143F83470
void sub_0000000143F83CD0();   // 0x0000000143F83CD0
void* sub_0000000143F845E0();   // 0x0000000143F845E0
void* sub_0000000143F6BCE0();   // 0x0000000143F6BCE0
void* sub_0000000143F6D080();   // 0x0000000143F6D080
void* sub_0000000143F6F080();   // 0x0000000143F6F080
void* sub_00000001408DB350();   // 0x00000001408DB350
void* sub_0000000143F891E0();   // 0x0000000143F891E0
void* sub_00000001408ACD00();   // 0x00000001408ACD00
void* sub_0000000143F8BA20();   // 0x0000000143F8BA20
void* sub_0000000143F8D6C0();   // 0x0000000143F8D6C0
void* sub_0000000141613D70();   // 0x0000000141613D70
void* sub_00000001440263B0();   // 0x00000001440263B0
void* sub_0000000140FA2EF0();   // 0x0000000140FA2EF0
void* sub_0000000144027D10();   // 0x0000000144027D10
void* sub_00000001440293F0();   // 0x00000001440293F0
void* sub_0000000140698290();   // 0x0000000140698290
void* sub_0000000140751930();   // 0x0000000140751930
void* sub_0000000143ED2490();   // 0x0000000143ED2490
void* sub_0000000140487BC0();   // 0x0000000140487BC0
void* sub_0000000143F93410();   // 0x0000000143F93410
void* sub_0000000143F93A50();   // 0x0000000143F93A50
void* sub_0000000143F959C0();   // 0x0000000143F959C0
void* sub_0000000141694AF0();   // 0x0000000141694AF0
void* sub_00000001406B4210();   // 0x00000001406B4210
void* sub_0000000140845530();   // 0x0000000140845530
void sub_00000001415DDA80();   // 0x00000001415DDA80
void* sub_00000001415DE170();   // 0x00000001415DE170
void* sub_00000001415F0520();   // 0x00000001415F0520
void sub_00000001415D0A90();   // 0x00000001415D0A90
void* sub_00000001415D0D60();   // 0x00000001415D0D60
void* sub_0000000140895270();   // 0x0000000140895270
void* sub_0000000143F97A60();   // 0x0000000143F97A60
void* sub_000000014402CC50();   // 0x000000014402CC50
void* sub_0000000143F96C50();   // 0x0000000143F96C50
void* sub_0000000143F97120();   // 0x0000000143F97120
void* sub_0000000143FDDF80();   // 0x0000000143FDDF80
void* sub_0000000140FBBC00();   // 0x0000000140FBBC00
void* sub_00000001416A1200();   // 0x00000001416A1200
void* sub_0000000143F13DC0();   // 0x0000000143F13DC0
void* sub_0000000143F1E950();   // 0x0000000143F1E950
void* sub_0000000143F1F560();   // 0x0000000143F1F560
void* sub_0000000143F20BD0();   // 0x0000000143F20BD0
void* sub_0000000143F212F0();   // 0x0000000143F212F0
void* sub_0000000143F38A20();   // 0x0000000143F38A20
void* sub_0000000143F39590();   // 0x0000000143F39590
void* sub_0000000143F3A6C0();   // 0x0000000143F3A6C0
void* sub_0000000143F3B360();   // 0x0000000143F3B360
void* sub_0000000143F3BBC0();   // 0x0000000143F3BBC0
void* sub_0000000143F3CA00();   // 0x0000000143F3CA00
void* sub_0000000143F3D3C0();   // 0x0000000143F3D3C0
void* sub_0000000143F3E1B0();   // 0x0000000143F3E1B0
void* sub_0000000143F3F2D0();   // 0x0000000143F3F2D0
void* sub_00000001408CABE0();   // 0x00000001408CABE0

// 0x0000000141637940
void sub_0000000141637940()
{
    g_000000014ABD1658 = new Registry();
    sub_00000001415A74F0();
    g_000000014AAE4EF8 = true;
    static T_1415A6DF0 s_t1((void*)"IntPoint", 0, (void*)g_0000000149A191C0);
    static T_1415A6DF0 s_t2((void*)"FloatPoint", 0, (void*)g_0000000149A19270);
    static T_1415A6DF0 s_t3((void*)"IntRect", 0, (void*)g_0000000149A19320);
    static T_1415A6DF0 s_t4((void*)"ScaledIntRect", 0, (void*)g_0000000149A19440);
    static T_1415A6DF0 s_t5((void*)"FloatRect", 0, (void*)g_0000000149A195A0);
    static T_1415A6DF0 s_t6((void*)"IntRectMargin", 0, (void*)g_0000000149A196C0);
    static T_1415A6DF0 s_t7((void*)"FloatRectMargin", 0, (void*)g_0000000149A197E0);
    static T_1415A6DF0 s_t8((void*)"bcVec2", 0, (void*)g_0000000149A19900);
    static T_1415A6DF0 s_t9((void*)"bcVec3", 0, (void*)g_0000000149A199B0);
    static T_1415A6DF0 s_t10((void*)"bcVec4", 0, (void*)g_0000000149A19AA0);
    static T_1415A6DF0 s_t11((void*)"Color", 0, (void*)g_0000000149A19BC0);
    static T_141654F60 s_t12((void*)"EITRANSFORM");
    sub_0000000140F87B10();
    sub_0000000140F87FC0();
    sub_0000000140F87D60();
    sub_0000000140F881B0();
    static T_141655320 s_t17((void*)"WidgetLoader::Profile");
    static T_141654E70 s_t18((void*)"EFONTTYPE");
    static T_141654FB0 s_t19((void*)"ESOUND");
    static T_141654D80 s_t20((void*)"D2_LOCALE");
    static T_1416554B0 s_t21((void*)"SpriteBlendMode");
    static T_141654C40 s_t22((void*)"D2WinFontFace");
    static T_141654D30 s_t23((void*)"D2WinFontAlignment::D2WinFontVertical");
    static T_141654C90 s_t24((void*)"D2WinFontAlignment::D2WinFontHorizontal");
    static T_141654CE0 s_t25((void*)"D2WinFontOptions::D2WinFontNewlineHandling");
    static T_141655280 s_t26((void*)"D2WinFontOptions::PipeCharacterBehavior");
    static T_1416555A0 s_t27((void*)"OsVirtualKeyboard::Type");
    static T_1415A6DF0 s_t28((void*)"D2WinFontColor", 0, (void*)g_0000000149A19CE0);
    static TypeField s_aFields29[] = {
        { "h", 5, 0, TYPE_OF("D2WinFontAlignment::D2WinFontHorizontal"), 4, -1, -1 },
        { "v", 5, 4, TYPE_OF("D2WinFontAlignment::D2WinFontVertical"), 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static T_1415A6DF0 s_t30((void*)"D2WinFontAlignment", 0, (void*)s_aFields29);
    static T_1415A6DF0 s_t31((void*)"D2WinFontSpacing", 0, (void*)g_0000000149A19EB0);
    static TypeField s_aFields32[] = {
        { "substrStartIndex", TYPE_NONE(0), 4, nullptr, 4, -1, -1 },
        { "substrLength", TYPE_NONE(0), 8, nullptr, 4, -1, -1 },
        { "lineWrap", TYPE_NONE(1), 12, nullptr, 1, -1, -1 },
        { "useGlobalFontForUnprintableGlyphs", TYPE_NONE(1), 13, nullptr, 1, -1, -1 },
        { "hideOverflow", TYPE_NONE(1), 14, nullptr, 1, -1, -1 },
        { "pipeCharacterBehavior", 5, 16, TYPE_OF("D2WinFontOptions::PipeCharacterBehavior"), 4, -1, -1 },
        { "newlineHandling", 5, 0, TYPE_OF("D2WinFontOptions::D2WinFontNewlineHandling"), 4, -1, -1 },
        { "keepTrailingWhitespace", TYPE_NONE(1), 20, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static T_1415A6DF0 s_t33((void*)"D2WinFontOptions", 0, (void*)s_aFields32);
    static TypeField s_aFields34[] = {
        { "startIndex", TYPE_NONE(0), 0, nullptr, 4, -1, -1 },
        { "endIndex", TYPE_NONE(0), 4, nullptr, 4, -1, -1 },
        { "fontColor", 4, 8, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "backgroundColor", 4, 24, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static T_1415A6DF0 s_t35((void*)"D2WinFontHighlight", 0, (void*)s_aFields34);
    static TypeField s_aFields36[] = {
        { "shadowColor", 4, 0, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "iconTint", 4, 16, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "offset", 4, 32, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static T_1415A6DF0 s_t37((void*)"D2WinFontDropShadow", 0, (void*)s_aFields36);
    static TypeField s_aFields38[] = {
        { "fontFace", 5, 0, TYPE_OF("D2WinFontFace"), 4, -1, -1 },
        { "pointSize", TYPE_NONE(0), 4, nullptr, 4, -1, -1 },
        { "fontColor", 4, 8, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "iconTint", 4, 24, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "alignment", 4, 40, TYPE_OF("D2WinFontAlignment"), 8, -1, -1 },
        { "spacing", 4, 48, TYPE_OF("D2WinFontSpacing"), 8, -1, -1 },
        { "options", 4, 56, TYPE_OF("D2WinFontOptions"), 24, -1, -1 },
        { "highlight", 4, 80, TYPE_OF("D2WinFontHighlight"), 40, -1, -1 },
        { "dropShadow", 4, 120, TYPE_OF("D2WinFontDropShadow"), 40, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static T_1415A6DF0 s_t39((void*)"D2WinFontStyle", 0, (void*)s_aFields38);
    static TypeField s_aFields40[] = {
        { "fontStyle", 4, 0, TYPE_OF("D2WinFontStyle"), 160, -1, -1 },
        { "padding", 4, 176, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "inGameTargetPadding", 4, 192, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "drawBorder", TYPE_NONE(1), 209, nullptr, 1, -1, -1 },
        { "centeredOnAnchor", TYPE_NONE(1), 208, nullptr, 1, -1, -1 },
        { "hp", TYPE_NONE(0), 212, nullptr, 4, -1, -1 },
        { "backgroundColor", 4, 232, TYPE_OF("Color"), 16, -1, -1 },
        { "inGameBackgroundColor", 4, 248, TYPE_OF("Color"), 16, -1, -1 },
        { "inGameShowItemsSelectedBackgroundColor", 4, 264, TYPE_OF("Color"), 16, -1, -1 },
        { "substringColor", 4, 216, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "healthColor", 4, 280, TYPE_OF("Color"), 16, -1, -1 },
        { "borderColor", 4, 296, TYPE_OF("Color"), 16, -1, -1 },
        { "DefaultColor", 4, 328, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "QuestColor", 4, 344, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "RareColor", 4, 360, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "CraftedColor", 4, 376, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "TemperedColor", 4, 392, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "MagicColor", 4, 408, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "SetColor", 4, 424, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "UniqueColor", 4, 440, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "SocketedColor", 4, 520, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "EtherealColor", 4, 536, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "HealthPotionColor", 4, 456, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "ManaPotionColor", 4, 472, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "RejuvPotionColor", 4, 488, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "GoldColor", 4, 504, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "RuneColor", 4, 552, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "EventItemsColor", 4, 568, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "DesecratedColor", 4, 584, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "showAfterDelay", TYPE_NONE(1), 324, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static T_1415A6DF0 s_t41((void*)"TooltipStyle", 0, (void*)s_aFields40);
    static T_1415A7570 s_t42((void*)g_0000000145F9EFF8, {
        "PanelManager",
        "ModalMessage",
        "NotificationMessage",
        "InputMessage",
        "SystemMessage",
        "ScrollController",
        "CarouselWidgetMessage",
        "DropdownListWidgetMessage",
        "SliderWidgetMessage",
        "ChatListWidgetMessage",
        "MoviePlayerMessage",
        "ProgressionMessage",
        "NumericInputTextBoxWidgetMessage",
        "FriendsListMessage",
        "AutocompleteInputTextboxMessage",
        "ChatChannelsMessage",
        "BugReportMessage",
        "ContextMenuMessage",
        "ContextMenuActions",
        "PausePanelMessage",
        "SettingsPanelMessage",
        "ChroniclePanelMessage",
        "ChronicleListPanelMessage",
        "ChronicleRewardsPanelMessage",
        "OptionsPanelMessage",
        "LootFilterOptionsPanelMessage",
        "LootFilterProfilePanelMessage",
        "LootFilterModalMessage",
        "LootFilterRuleDetailsPanelMessage",
        "LootFilterItemPanelMessage",
        "HelpButtonPanelMessage",
        "BankPanelMessage",
        "HoradricCubePanelMessage",
        "PlayerInventoryPanelMessage",
        "HirelingInventoryPanelMessage",
        "SkillsTreePanelMessage",
        "TradePanelMessage",
        "VendorPanelMessage",
        "Waypoints",
        "CharacterStatsPanelMessage",
        "MonsterHealth",
        "QuestLogPanelMessage",
        "DialogMessage",
        "GoldPanelMessage",
        "ImbueItemPanelMessage",
        "KeyBindingPanelMessage",
        "YouDiedModalMessage",
        "CalibrationPanelMessage",
        "PartyPanelMessage",
        "EmoteWheelPanelMessage",
        "ShowItemsPanelMessage",
        "FrontEndNavigation",
        "CharacterCreate",
        "CharacterSelect",
        "Lobby",
        "Cinematics",
        "LogoMenu",
        "CreateGame",
        "JoinGame",
        "MainMenuHD",
        "ConsoleCharacterCreate",
        "Beta",
        "LoginAgreement",
        "TitleScreen",
        "ConsoleLobby",
        "GameFinder",
        "GamesList",
        "TutorialTip",
        "CreditsModalMessage",
        "BlockingPanelMessage",
        "RenameCharacterMessage", });
    static T_1415A7570 s_t43((void*)"PanelManager", {
        "LoadPanel",
        "UnloadPanel",
        "UnloadAll",
        "OpenPanel",
        "ClosePanel",
        "OpenExclusivePanel",
        "TogglePanel",
        "HideGameInfo", });
    static T_1415A7570 s_t44((void*)"ModalMessage", {
        "Confirm",
        "Dismiss", });
    static T_1415A7570 s_t45((void*)"NotificationMessage", {
        "LevelUp",
        "LevelUpStats",
        "QuestUpdate",
        "LadderNotification",
        "SystemNotification",
        "TerrorZoneNotification",
        "UpdateCommunityLinkButton",
        "UpdateCommunityLinkBody",
        "UpdateCommunityLinkUri",
        "UpdateCommunityLinkLicense",
        "UpdateMessageOfTheDay",
        "UpdateMessageOfTheDayTitle",
        "UpdateUpsellOverride", });
    static T_1415A7570 s_t46((void*)"ContextMenuMessage", {
        "SelectMenuItem", });
    static T_1415A7570 s_t47((void*)"InputMessage", {
        "LeftMouseButtonDown",
        "LeftMouseButtonUp",
        "RightMouseButtonDown",
        "RightMouseButtonUp",
        "BindableMouseButtonDown",
        "BindableMouseButtonUp",
        "MouseScroll",
        "MouseMove",
        "MouseLeave",
        "KeyDown",
        "KeyUp",
        "ControllerActionBegin",
        "ControllerActionEnd",
        "ControllerInput",
        "BindingDown",
        "BindingUp",
        "CharacterTyped",
        "IMEChangeComposition",
        "IMEStartComposition",
        "IMEEndComposition",
        "IMEChangeCandidates",
        "IMECloseCandidates", });
    static T_1415A7570 s_t48((void*)"SystemMessage", {
        "ResolutionChanged",
        "RenderingToHDChanged",
        "SwapChainUpdated",
        "InputMethodChanged",
        "PlatformDisconnect",
        "GameUpdateRequired", });
    static T_1415A7570 s_t49((void*)"ScrollController", {
        "UpDelta",
        "DownDelta",
        "ManualScrollInput", });
    static T_1415A7570 s_t50((void*)"CarouselWidgetMessage", {
        "Left",
        "Right", });
    static T_1415A7570 s_t51((void*)"DropdownListWidgetMessage", {
        "OptionSelected", });
    static T_1415A7570 s_t52((void*)"MoviePlayerMessage", {
        "Play",
        "PlayLooped",
        "Cancel",
        "DisableHoldToSkip", });
    static T_1415A7570 s_t53((void*)"ProgressionMessage", {
        "PlayVideo", });
    static T_1415A7570 s_t54((void*)"SliderWidgetMessage", {
        "Moved",
        "Left",
        "Right", });
    static T_1415A7570 s_t55((void*)"ChatListWidgetMessage", {
        "ChatEntryPushed",
        "ChatEntryPopped",
        "ClearChatNotifications",
        "SpamList", });
    static T_1415A7570 s_t56((void*)"NumericInputTextBoxWidgetMessage", {
        "ScrollUp",
        "ScrollDown", });
    static T_1415A7570 s_t57((void*)"FriendsListMessage", {
        "AddFriend",
        "SetOnlineStatus",
        "ToggleOnlineStatusList",
        "AcceptInvite",
        "RejectInvite",
        "AcceptGameInvite",
        "RejectGameInvite",
        "Report",
        "OpenProfile",
        "QuickJoin",
        "ShowContextMenu",
        "ToggleFriendsList",
        "ToggleInviteList",
        "ToggleGameInviteList",
        "ToggleRecentlyPlayedWithList",
        "ToggleBlockedList", });
    static T_1415A7570 s_t58((void*)"ContextMenuActions", {
        "Whisper",
        "InviteToGame",
        "AddOrRemoveFriend",
        "ShowGlobalRank",
        "ShowClassRank",
        "ShowInLadder",
        "MuteOrUnmute",
        "QuickJoin", });
    static T_1415A7570 s_t59((void*)"AutocompleteInputTextboxMessage", {
        "SelectAutocompleteOption",
        "UpdateAutocomplete", });
    static T_1415A7570 s_t60((void*)"ChatChannelsMessage", {
        "ToggleDropdown",
        "SelectChannel",
        "RefreshList",
        "ChannelChanged", });
    static T_1415A7570 s_t61((void*)"PausePanelMessage", {
        "ExitGame",
        "OpenHelp",
        "Close",
        "OpenLootFilter", });
    static T_1415A7570 s_t62((void*)"SettingsPanelMessage", {
        "ToggleChildPanel",
        "ExitGame",
        "CheckChanges", });
    static T_1415A7570 s_t63((void*)"ChroniclePanelMessage", {
        "ToggleChildPanel",
        "ToggleRewards", });
    static T_1415A7570 s_t64((void*)"ChronicleListPanelMessage", {
        "ExpandItemList",
        "ExpandTabList",
        "UpdateChronicle",
        "FilterByQuality",
        "FilterByCategory",
        "FilterByInput",
        "UpdateFilterRule", });
    static T_1415A7570 s_t65((void*)"OptionsPanelMessage", {
        "SetMasterVolume",
        "SetMusicVolume",
        "SetNPCSpeech",
        "SetTextLanguage",
        "SetVoiceLanguage",
        "SetTextToSpeech",
        "SetTTSSpeed",
        "SetTTSVolume",
        "VerbDisable",
        "MonoMode",
        "ControllerFeedback",
        "AdvancedAudioPreset",
        "AdvancedSFX",
        "AdvancedVO",
        "AdvancedUI",
        "AdvancedAmbient",
        "AdvancedCombat",
        "AdvancedItems",
        "AdvancedMonsters",
        "AdvancedPlayerSkills",
        "SetResolution",
        "SetScreenResolution",
        "SetResolutionScale",
        "SetSharpening",
        "CancelWindowModeChange",
        "AcceptWindowModeChange",
        "SetLightingQuality",
        "SetBlendedShadows",
        "SetPerspective",
        "SetLegacyGraphicsMode",
        "SetGamma",
        "SetGammaHD",
        "SetPaperWhiteNits",
        "SetMaxLuminance",
        "SetHDRContrast",
        "SetContrast",
        "SetVSync",
        "SetFramerateCap",
        "SetFramerateTarget",
        "SetWindowMode",
        "ConfineCursor",
        "SetTextureQuality",
        "SetTextureAnisotropy",
        "SetAmbientOcclusionQuality",
        "SetCharacterDetail",
        "SetEnvironmentDetail",
        "SetAtmosphericsQuality",
        "SetTransparencyQuality",
        "SetShadowQuality",
        "SetAntiAliasing",
        "SetDynamicResolutionScaling",
        "SetVfxQuality",
        "SetVfxLightingQuality",
        "SetGraphicPresets",
        "VRAMUsage",
        "OpenCalibrationPanel",
        "SetGraphicsMode",
        "SetDLSSMode",
        "SetSize",
        "SetMiniMapLocation",
        "SetFade",
        "SetFadeAllOpacity",
        "SetAutomapOpen",
        "SetCenterWhenCleared",
        "SetShowParty",
        "SetShowNames",
        "SetShowRooomName",
        "SetShowDesecratedZone",
        "SetLowVisionMode",
        "SetColorBlindMode",
        "SetColorBlindStrength",
        "SetSubtitles",
        "SetGreetingsSubtitles",
        "SetDataSharingOptOut",
        "SetChatFontSize",
        "SetControllerCursorSpeed",
        "SetControllerWeaponSwapSeparateBindings",
        "SetControllerRumbleEnabled",
        "SetControllerSwapThumbsticks",
        "SetCombatFeedback",
        "SetCameraShake",
        "SetAutoGoldEnabled",
        "SetSkillAmmoFeedback",
        "SetItemTooltipHotkeyAppender",
        "SetShowClock",
        "ShowBatteryLevel",
        "SetShowLifeOrbText",
        "SetShowManaOrbText",
        "SetDefaultKeyBindings",
        "SetChatGemMode",
        "SetAllowChat",
        "SetItemNameDisplayMode",
        "SetUnfilteredItemNameDisplayMode",
        "SetChatBackground",
        "SetSonyOnlyLeaderboards",
        "SetKeyboardQuickCastEnabled",
        "SetDisplayActiveSkillBindings",
        "SetDifficulty",
        "SetLevelDifferenceEnabled",
        "SetMaxPlayers",
        "SetMaxLevelDifference",
        "SetAutoPartyInvite",
        "SetOfflineDifficultyScaling",
        "SetWideItemDropEnabled",
        "SetAllowBnetFriendsJoin",
        "SetPrivateGameSecurityMode",
        "SetDesecratedZonesEnabled",
        "SetOfflineDesecratedZonesEnabled",
        "CancelChanges",
        "ResetToDefaults",
        "AcceptChanges", });
    static T_1415A7570 s_t66((void*)"LootFilterOptionsPanelMessage", {
        "TogglePanel",
        "Close", });
    static T_1415A7570 s_t67((void*)"LootFilterProfilePanelMessage", {
        "UpdateSelectedProfile",
        "OpenProfileContextMenu",
        "OpenRenameProfileDialog",
        "OpenShareProfileDialog",
        "OpenDeleteProfileDialog",
        "OpenAddProfileDialog",
        "OpenImportProfileDialog",
        "NewRule",
        "ToggleAllRules",
        "ToggleRule",
        "MoveRuleUp",
        "MoveRuleDown",
        "OpenRuleContextMenu",
        "OpenEditRulePanel",
        "OpenRenameRuleDialog",
        "OpenCopyRuleDialog",
        "OpenDeleteRuleDialog", });
    static T_1415A7570 s_t68((void*)"LootFilterModalMessage", {
        "AddProfile",
        "RenameProfile",
        "DeleteProfile",
        "ImportProfile",
        "RenameRule",
        "CopyRule",
        "DeleteRule",
        "CopyToClipboard",
        "PasteFromClipboard",
        "ValidateInput",
        "UpdateSelectedProfile", });
    static T_1415A7570 s_t69((void*)"LootFilterRuleDetailsPanelMessage", {
        "ToggleChildPanel",
        "UpdateRuleType",
        "ValidateRuleName",
        "UpdateNumCheckedItems", });
    static T_1415A7570 s_t70((void*)"LootFilterItemPanelMessage", {
        "ExpandCategory",
        "ToggleEntry",
        "RefreshList",
        "ToggleGoldFilter",
        "UpdateGoldValue",
        "UpdateRarityFilter",
        "UpdateEthSocketedFilter",
        "UpdateQualityFilter",
        "SetFocusIndex",
        "RuleTypeUpdated",
        "RefreshQualityCheckbox",
        "RefreshRarityCheckbox",
        "RefreshEthSocketedCheckbox",
        "EditGoldSlider", });
    static T_1415A7570 s_t71((void*)"BugReportMessage", {
        "StartReport",
        "SendReport", });
    static T_1415A7570 s_t72((void*)"HelpButtonPanelMessage", {
        "OpenHelp", });
    static T_1415A7570 s_t73((void*)"BankPanelMessage", {
        "Withdraw",
        "Close",
        "SelectTab",
        "TogglePreviousSeasonTabs",
        "SharedStashLeft",
        "SharedStashRight",
        "Convert",
        "WithdrawStash", });
    static T_1415A7570 s_t74((void*)"GoldPanelMessage", {
        "DropGold", });
    static T_1415A7570 s_t75((void*)"HoradricCubePanelMessage", {
        "Convert",
        "Close",
        "PlayFlourish", });
    static T_1415A7570 s_t76((void*)"PlayerInventoryPanelMessage", {
        "DropGold",
        "Close",
        "SelectTab", });
    static T_1415A7570 s_t77((void*)"HirelingInventoryPanelMessage", {
        "Close",
        "ToggleAdvancedStats", });
    static T_1415A7570 s_t78((void*)"SkillsTreePanelMessage", {
        "UseSkillPoint",
        "ActivateTab",
        "UnassignSkills",
        "Close", });
    static T_1415A7570 s_t79((void*)"TradePanelMessage", {
        "Confirm",
        "Close", });
    static T_1415A7570 s_t80((void*)"VendorPanelMessage", {
        "Buy",
        "Sell",
        "RefreshAll",
        "Repair",
        "RepairAll",
        "ResetToIdle",
        "Close", });
    static T_1415A7570 s_t81((void*)"Waypoints", {
        "CloseWaypointPanel",
        "SelectTab",
        "SelectWaypoint", });
    static T_1415A7570 s_t82((void*)"MonsterHealth", {
        "SetInfo",
        "ClearInfo", });
    static T_1415A7570 s_t83((void*)"CharacterStatsPanelMessage", {
        "Close",
        "UseSkillPoint",
        "ToggleAdvancedStats",
        "SetIsConfirmingStatAssignment", });
    static T_1415A7570 s_t84((void*)"QuestLogPanelMessage", {
        "Close",
        "SelectTab",
        "SelectQuest",
        "PlayDialogue",
        "DialogueFinished",
        "SetQuestAlert", });
    static T_1415A7570 s_t85((void*)"DialogMessage", {
        "ListItemClicked",
        "ScrollingTextEnd",
        "HireMenuCancel",
        "HireMenuSelection", });
    static T_1415A7570 s_t86((void*)"ImbueItemPanelMessage", {
        "Confirm",
        "Close", });
    static T_1415A7570 s_t87((void*)"KeyBindingPanelMessage", {
        "StartBinding",
        "ResetToClassicDefaults",
        "ResetToResurrectedDefaults",
        "ResetToCustomDefaults",
        "SaveCustomDefaults",
        "SaveCustomDefaultsConfirm",
        "DeleteCustomDefaults",
        "DeleteCustomDefaultsConfirm", });
    static T_1415A7570 s_t88((void*)"YouDiedModalMessage", {
        "Continue", });
    static T_1415A7570 s_t89((void*)"PartyPanelMessage", {
        "Close",
        "LeaveParty",
        "ToggleHostile",
        "ToggleLootBody",
        "ToggleSquelchPlayer",
        "ProcessInviteButton",
        "RebuildList",
        "ShowPassword", });
    static T_1415A7570 s_t90((void*)"EmoteWheelPanelMessage", {
        "Activate",
        "Deactivate", });
    static T_1415A7570 s_t91((void*)"ShowItemsPanelMessage", {
        "ResetTimerFiltered",
        "ResetTimerUnfiltered", });
    static T_1415A7570 s_t92((void*)"FrontEndNavigation", {
        "ToFrontEnd",
        "ToMainMenu",
        "ToGame",
        "ToCharacterCreate",
        "ToCharacterSelect",
        "ToLobby",
        "ToOtherMultiplayer",
        "ToCinematics",
        "ToExit",
        "ToTCPIP",
        "ToJoinGame",
        "ToJoinCharacterSelect", });
    static T_1415A7570 s_t93((void*)"CalibrationPanelMessage", {
        "SaveAndClose",
        "Close", });
    static T_1415A7570 s_t94((void*)"LogoMenu", {
        "NextMovie",
        "PlayIntro", });
    static T_1415A7570 s_t95((void*)"CharacterCreate", {
        "Hover",
        "Unhover",
        "Select",
        "Unselect",
        "Create",
        "ConfirmedCreate",
        "ToggleLegacy",
        "GameVersionSelected",
        "Upsell", });
    static T_1415A7570 s_t96((void*)"ConsoleCharacterCreate", {
        "ToConsoleClassConfirm",
        "ToConsoleCharacterOptions",
        "ToConsoleNameInputPanel",
        "ConfirmedCharacterOptions",
        "TryCreateCharacter",
        "ToggleCharacterOptions",
        "AcceptCharacterOptions", });
    static T_1415A7570 s_t97((void*)"CharacterSelect", {
        "SelectCharacter",
        "ConvertCharacter",
        "DeleteCharacter",
        "LoadCharacter",
        "LoadOnlineCharacters",
        "ReloadCharacters",
        "FailedToLoadOnlineCharacters",
        "SelectTab",
        "SelectAct",
        "ShowConvertCharacterModal",
        "ShowDeleteCharacterModal",
        "UpdateCharacterAvailability", });
    static T_1415A7570 s_t98((void*)"Lobby", {
        "ChatGem",
        "CreateGame",
        "JoinGame",
        "Trade",
        "Ladder",
        "Close",
        "CancelConnection",
        "SendBNetMessage",
        "SelectTab",
        "JoinSession",
        "CharactersInfoReceived",
        "LeaveSession",
        "Play",
        "ResetCachedLobbyValues",
        "FirstChatParticipant",
        "PrevChatParticipant",
        "NextChatParticipant",
        "LastChatParticipant",
        "LadderKeyChanged",
        "PrevLadderPage",
        "NextLadderPage",
        "FirstLadderPage",
        "LastLadderPage",
        "LadderOpenProfile", });
    static T_1415A7570 s_t99((void*)"Cinematics", {
        "Close",
        "Play",
        "MovieComplete",
        "LegacyToggle", });
    static T_1415A7570 s_t100((void*)"MainMenuHD", {
        "Play",
        "UpdateCharacterInfo",
        "LoadCharacter",
        "UpdateButtonLegend",
        "SetConsolePlayMode",
        "PlatformDisconnect",
        "CancelJoin",
        "CreateConsoleGame",
        "ConsolePlay",
        "LaunchCommunityLink",
        "LaunchRotwUpsell",
        "CheckUpdateLinks", });
    static T_1415A7570 s_t101((void*)"CreateGame", {
        "CreateGame",
        "SetDifficulty",
        "CacheGameName",
        "CachePassword",
        "CacheDescription",
        "CacheMaxPlayers",
        "CacheMaxLevelDiff",
        "CacheMaxLevelDiffToggle",
        "CacheFriendsListJoining",
        "CacheItemSpacing",
        "CacheDesecratedZonesEnabled",
        "CreateHandheldGame", });
    static T_1415A7570 s_t102((void*)"JoinGame", {
        "JoinGame",
        "RefreshList",
        "ListLoaded",
        "GameDetailLoaded",
        "SwitchDetailsPanel",
        "ControllerSelectGame",
        "CacheGameName",
        "CachePassword",
        "CacheSearchTerm",
        "ToggleDropdown",
        "FilterDifficulty",
        "FilterDesecrated", });
    static T_1415A7570 s_t103((void*)"GamesList", {
        "SwitchDetailsPanel",
        "ControllerSelectGame",
        "SelectDifficulty",
        "SetPingFilter",
        "SetGameNameFilter",
        "ResetFilters",
        "GameNameReported",
        "SetDesecratedZonesFilter", });
    static T_1415A7570 s_t104((void*)"Beta", {
        "OpenLink", });
    static T_1415A7570 s_t105((void*)"LoginAgreement", {
        "Accept",
        "Decline",
        "OpenLink", });
    static T_1415A7570 s_t106((void*)"TitleScreen", {
        "ToMainMenu",
        "TriggerSignIn",
        "ToExit", });
    static T_1415A7570 s_t107((void*)"ConsoleLobby", {
        "SelectTab",
        "OpenPlaySubPanel",
        "ClosedPlaySubPanel", });
    static T_1415A7570 s_t108((void*)"GameFinder", {
        "SelectDifficulty",
        "SelectAct",
        "SelectQuest", });
    static T_1415A7570 s_t109((void*)"TutorialTip", {
        "NextTooltip", });
    static T_1415A7570 s_t110((void*)"CreditsModalMessage", {
        "Finish", });
    static T_1415A7570 s_t111((void*)"BlockingPanelMessage", {
        "SetMode",
        "SetLoginsInQueue",
        "SetLogonQueueEstimate",
        "ConfirmLoginCancel", });
    static T_1415A7570 s_t112((void*)"RenameCharacterMessage", {
        "Confirm", });
    static void* s_p113 = sub_00000001415B1B00();
    static void* s_p114 = sub_00000001415B6090();
    static void* s_p115 = sub_00000001415F2290();
    static void* s_p116 = sub_00000001415CF7F0();
    static void* s_p117 = sub_00000001415CCDC0();
    sub_00000001415CC190();
    sub_00000001415CC210();
    static T_141654BA0 s_t120((void*)"ControllerAction");
    static void* s_p121 = sub_00000001415E6A70();
    static void* s_p122 = sub_00000001416A1820();
    static void* s_p123 = sub_00000001416A2580();
    static void* s_p124 = sub_00000001416A2AD0();
    static void* s_p125 = sub_00000001415B7870();
    static void* s_p126 = sub_00000001415B8890();
    static void* s_p127 = sub_00000001415FD170();
    sub_00000001416A7930();
    static void* s_p129 = sub_00000001416A8D70();
    static void* s_p130 = sub_00000001416AA5C0();
    static void* s_p131 = sub_00000001415B8ED0();
    static void* s_p132 = sub_0000000141699240();
    static void* s_p133 = sub_0000000141699E10();
    static void* s_p134 = sub_00000001415D7F60();
    static void* s_p135 = sub_00000001415F3040();
    static void* s_p136 = sub_00000001415B96B0();
    static void* s_p137 = sub_00000001415DB2A0();
    static void* s_p138 = sub_00000001415FC1B0();
    static void* s_p139 = sub_00000001416ACC10();
    static void* s_p140 = sub_0000000141698BF0();
    static void* s_p141 = sub_0000000141684D10();
    static T_141655550 s_t142((void*)"TabBarSizing");
    static void* s_p143 = sub_00000001415EA380();
    static void* s_p144 = sub_00000001416B73B0();
    static void* s_p145 = sub_00000001416A1F70();
    static void* s_p146 = sub_00000001416A0790();
    static void* s_p147 = sub_0000000141614C40();
    static void* s_p148 = sub_0000000141615B20();
    static T_141655140 s_t149((void*)"ListDirection");
    static void* s_p150 = sub_0000000141600F50();
    static void* s_p151 = sub_0000000141617820();
    static void* s_p152 = sub_00000001416AC5C0();
    static void* s_p153 = sub_00000001416043E0();
    static void* s_p154 = sub_00000001416098A0();
    static void* s_p155 = sub_0000000141609D10();
    static void* s_p156 = sub_0000000141618D60();
    static void* s_p157 = sub_00000001416A37A0();
    static void* s_p158 = sub_000000014161E010();
    static void* s_p159 = sub_00000001416982D0();
    static void* s_p160 = sub_00000001415FE790();
    static void* s_p161 = sub_0000000143EDD790();
    static void* s_p162 = sub_0000000143F129F0();
    static void* s_p163 = sub_0000000143EE6860();
    static void* s_p164 = sub_0000000143ECCC70();
    static void* s_p165 = sub_0000000143EE99A0();
    static void* s_p166 = sub_0000000143EEF930();
    static void* s_p167 = sub_0000000143EF0050();
    static void* s_p168 = sub_0000000143EF0420();
    static void* s_p169 = sub_0000000143EF0AC0();
    static void* s_p170 = sub_0000000143EF13D0();
    static void* s_p171 = sub_0000000143EF5140();
    static void* s_p172 = sub_0000000143EF7FB0();
    static void* s_p173 = sub_0000000143EFAA60();
    static void* s_p174 = sub_0000000143F01390();
    static void* s_p175 = sub_0000000143F0B250();
    static void* s_p176 = sub_0000000143F0D060();
    static T_141654E20 s_t177((void*)"ECMD");
    static T_141654B00 s_t178((void*)"CONTROLLERKEY");
    static T_1416553C0 s_t179((void*)"SKILL_BUTTON");
    sub_0000000143F0D680();
    static void* s_p181 = sub_0000000143F0DCC0();
    static void* s_p182 = sub_0000000143F117A0();
    static void* s_p183 = sub_00000001416B4560();
    static void* s_p184 = sub_00000001416B5320();
    static void* s_p185 = sub_00000001416A4970();
    static void* s_p186 = sub_0000000141685CC0();
    static void* s_p187 = sub_00000001416341B0();
    static void* s_p188 = sub_000000014161B7C0();
    static void* s_p189 = sub_0000000140754100();
    static void* s_p190 = sub_0000000143F16430();
    static void* s_p191 = sub_0000000143F268C0();
    static void* s_p192 = sub_0000000143F27D30();
    static void* s_p193 = sub_0000000143F2C100();
    static void* s_p194 = sub_0000000143F2D900();
    static void* s_p195 = sub_0000000143F35490();
    static T_141655500 s_t196((void*)"StackDirection");
    static void* s_p197 = sub_00000001416AB250();
    static T_141655640 s_t198((void*)"TableCellAlignment::Vertical");
    static T_141655050 s_t199((void*)"TableCellAlignment::Horizontal");
    sub_00000001416AE750();
    sub_00000001416AE930();
    static void* s_p202 = sub_00000001416AEB20();
    static void* s_p203 = sub_00000001416AF170();
    sub_0000000141693B90();
    sub_0000000141693DE0();
    static void* s_p206 = sub_0000000141693FC0();
    static void* s_p207 = sub_0000000141631830();
    static void* s_p208 = sub_0000000141632BD0();
    static void* s_p209 = sub_0000000143F5E9A0();
    static void* s_p210 = sub_0000000143F60DA0();
    static void* s_p211 = sub_00000001406BC410();
    static void* s_p212 = sub_0000000143FF44A0();
    static void* s_p213 = sub_0000000141680A40();
    static void* s_p214 = sub_0000000143FF0870();
    static void* s_p215 = sub_0000000143FF4D40();
    static void* s_p216 = sub_000000014169B8B0();
    static void* s_p217 = sub_0000000140365C30();
    static void* s_p218 = sub_00000001415CBD30();
    static void* s_p219 = sub_000000014069A920();
    static void* s_p220 = sub_0000000140894160();
    static T_141655230 s_t221((void*)"PLAYER_CLASS");
    static void* s_p222 = sub_0000000143F4C6C0();
    static T_141654AB0 s_t223((void*)"AttributeBallType");
    static void* s_p224 = sub_0000000143F4EE90();
    static void* s_p225 = sub_0000000143F51F90();
    static void* s_p226 = sub_0000000143F53020();
    static T_1416551E0 s_t227((void*)"MiniMenuButtonMenu");
    static void* s_p228 = sub_0000000143F53D90();
    static void* s_p229 = sub_0000000143F56560();
    static void* s_p230 = sub_0000000143F570B0();
    static void* s_p231 = sub_0000000143F57E20();
    static void* s_p232 = sub_0000000143F586F0();
    static T_1416550F0 s_t233((void*)"LevelUpType");
    static void* s_p234 = sub_0000000143F59CF0();
    static void* s_p235 = sub_0000000140896F40();
    static T_141654B50 s_t236((void*)"ChatDataSource");
    static void* s_p237 = sub_0000000141599F40();
    static void* s_p238 = sub_00000001408F2DC0();
    static void* s_p239 = sub_00000001416B8750();
    static T_141655000 s_t240((void*)"FriendsListDataSource");
    static void* s_p241 = sub_00000001416B9F90();
    static void* s_p242 = sub_0000000143F8FDB0();
    static void* s_p243 = sub_0000000143F90250();
    static void* s_p244 = sub_00000001416C8A60();
    static void* s_p245 = sub_0000000143F909D0();
    static void* s_p246 = sub_0000000143F91E70();
    static void* s_p247 = sub_0000000143F92840();
    static void* s_p248 = sub_00000001415F7190();
    static void* s_p249 = sub_0000000141695390();
    static T_141655410 s_t250((void*)"SkillSelectButtonSide");
    static void* s_p251 = sub_0000000140740060();
    static void* s_p252 = sub_0000000143F63620();
    static void* s_p253 = sub_0000000143F63A80();
    static T_141655460 s_t254((void*)"SkillSelectCategory");
    sub_0000000143F64060();
    static void* s_p256 = sub_0000000143F648A0();
    static void* s_p257 = sub_0000000143F6AB40();
    static void* s_p258 = sub_0000000143EDAB40();
    static T_141654DD0 s_t259((void*)"DurabilityUrgency");
    static void* s_p260 = sub_0000000143F70270();
    sub_0000000143F727A0();
    static void* s_p262 = sub_0000000143F73030();
    static void* s_p263 = sub_0000000143F74FE0();
    static void* s_p264 = sub_00000001406BB150();
    static void* s_p265 = sub_0000000143F770B0();
    static void* s_p266 = sub_0000000143FEBE80();
    static void* s_p267 = sub_00000001416B3300();
    static void* s_p268 = sub_0000000143FED860();
    static void* s_p269 = sub_0000000143FF03D0();
    static void* s_p270 = sub_0000000143FF1BC0();
    static void* s_p271 = sub_0000000143FF2EE0();
    sub_0000000140F6C570();
    static void* s_p273 = sub_0000000140F97CC0();
    static void* s_p274 = sub_0000000143F40010();
    static void* s_p275 = sub_0000000143F40CD0();
    static void* s_p276 = sub_0000000143F439D0();
    static void* s_p277 = sub_0000000143F41A70();
    static void* s_p278 = sub_0000000143F42B00();
    static T_1416552D0 s_t279((void*)"PlayerComponentVariant");
    static void* s_p280 = sub_0000000140F6DEB0();
    static void* s_p281 = sub_0000000140FB38A0();
    static void* s_p282 = sub_0000000143FF6430();
    static void* s_p283 = sub_0000000143FF74F0();
    static void* s_p284 = sub_0000000143FF8610();
    static void* s_p285 = sub_0000000143FFB180();
    static void* s_p286 = sub_00000001415B9F50();
    static void* s_p287 = sub_0000000143FFEF70();
    static void* s_p288 = sub_0000000143FFF980();
    sub_0000000140FB6800();
    static void* s_p290 = sub_0000000140FB7BB0();
    static void* s_p291 = sub_000000014402A770();
    static void* s_p292 = sub_0000000143FD68F0();
    static void* s_p293 = sub_0000000144016E30();
    static void* s_p294 = sub_0000000144019880();
    static void* s_p295 = sub_000000014401E560();
    static void* s_p296 = sub_0000000143FE0490();
    static void* s_p297 = sub_0000000140FA8B30();
    static void* s_p298 = sub_0000000144002520();
    sub_000000014400E730();
    sub_000000014400E9F0();
    static void* s_p301 = sub_0000000144011C70();
    static void* s_p302 = sub_0000000144010390();
    static void* s_p303 = sub_0000000144012FA0();
    static void* s_p304 = sub_0000000144015BA0();
    static T_141654EC0 s_t305((void*)"EINVBODYLOC");
    static void* s_p306 = sub_000000014088D930();
    static void* s_p307 = sub_00000001408B9A40();
    static void* s_p308 = sub_00000001408C4010();
    static void* s_p309 = sub_0000000140892A40();
    static void* s_p310 = sub_00000001407462F0();
    static void* s_p311 = sub_00000001408C6AE0();
    static void* s_p312 = sub_0000000140729960();
    static void* s_p313 = sub_00000001408F52A0();
    static void* s_p314 = sub_000000014074D000();
    static void* s_p315 = sub_0000000140723DC0();
    static void* s_p316 = sub_0000000140F88440();
    static void* s_p317 = sub_0000000143F44E70();
    static void* s_p318 = sub_00000001406A0270();
    static void* s_p319 = sub_0000000143F78770();
    static void* s_p320 = sub_0000000143F7F350();
    static void* s_p321 = sub_0000000143F82560();
    static void* s_p322 = sub_0000000143F83470();
    sub_0000000143F83CD0();
    static void* s_p324 = sub_0000000143F845E0();
    static void* s_p325 = sub_0000000143F6BCE0();
    static void* s_p326 = sub_0000000143F6D080();
    static void* s_p327 = sub_0000000143F6F080();
    static void* s_p328 = sub_00000001408DB350();
    static void* s_p329 = sub_0000000143F891E0();
    static void* s_p330 = sub_00000001408ACD00();
    static void* s_p331 = sub_0000000143F8BA20();
    static void* s_p332 = sub_0000000143F8D6C0();
    static void* s_p333 = sub_0000000141613D70();
    static void* s_p334 = sub_00000001440263B0();
    static void* s_p335 = sub_0000000140FA2EF0();
    static void* s_p336 = sub_0000000144027D10();
    static void* s_p337 = sub_00000001440293F0();
    static void* s_p338 = sub_0000000140698290();
    static void* s_p339 = sub_0000000140751930();
    static void* s_p340 = sub_0000000143ED2490();
    static void* s_p341 = sub_0000000140487BC0();
    static void* s_p342 = sub_0000000143F93410();
    static void* s_p343 = sub_0000000143F93A50();
    static void* s_p344 = sub_0000000143F959C0();
    static void* s_p345 = sub_0000000141694AF0();
    static T_1416555F0 s_t346((void*)"UI");
    static T_141654BF0 s_t347((void*)"ControllerInputIcon");
    static void* s_p348 = sub_00000001406B4210();
    static void* s_p349 = sub_0000000140845530();
    sub_00000001415DDA80();
    static void* s_p351 = sub_00000001415DE170();
    static void* s_p352 = sub_00000001415F0520();
    sub_00000001415D0A90();
    static void* s_p354 = sub_00000001415D0D60();
    static void* s_p355 = sub_0000000140895270();
    static void* s_p356 = sub_0000000143F97A60();
    static void* s_p357 = sub_000000014402CC50();
    static void* s_p358 = sub_0000000143F96C50();
    static void* s_p359 = sub_0000000143F97120();
    static void* s_p360 = sub_0000000143FDDF80();
    static void* s_p361 = sub_0000000140FBBC00();
    static void* s_p362 = sub_00000001416A1200();
    static T_141655370 s_t363((void*)"RuleDetailListType");
    static void* s_p364 = sub_0000000143F13DC0();
    static void* s_p365 = sub_0000000143F1E950();
    static void* s_p366 = sub_0000000143F1F560();
    static void* s_p367 = sub_0000000143F20BD0();
    static void* s_p368 = sub_0000000143F212F0();
    static void* s_p369 = sub_0000000143F38A20();
    static void* s_p370 = sub_0000000143F39590();
    static void* s_p371 = sub_0000000143F3A6C0();
    static void* s_p372 = sub_0000000143F3B360();
    static void* s_p373 = sub_0000000143F3BBC0();
    static void* s_p374 = sub_0000000143F3CA00();
    static void* s_p375 = sub_0000000143F3D3C0();
    static void* s_p376 = sub_0000000143F3E1B0();
    static void* s_p377 = sub_0000000143F3F2D0();
    static T_141655190 s_t378((void*)"LootFilterRuleType");
    static T_141654F10 s_t379((void*)"EITEMMODTYPE");
    static T_1416550A0 s_t380((void*)"ItemQualityType");
    static void* s_p381 = sub_00000001408CABE0();
    g_000000014AAE4EF8 = false;
}
