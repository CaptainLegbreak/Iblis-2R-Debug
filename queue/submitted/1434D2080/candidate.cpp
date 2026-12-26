// iblis: eh:sc
#include "D2Assert.h"

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct Path_140384120
{
    Path_140384120(const Path_140384120&);   // 0x0000000140384120
    // iblis: differs the view's own constructor
    const char* pText;                  // 0x00
    unsigned long long nSize;           // 0x08
};
struct Inserted_1434D79B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Registered_1434D8010
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Archive_1434D2080
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual E8 vf3();
};
struct Lock_140339D20
{
    Lock_140339D20(void*);   // 0x0000000140339D20
    // iblis: differs the lock's own constructor
    ~Lock_140339D20();   // 0x000000014033A950
    // iblis: differs the lock's own destructor
    void* p00;                          // 0x00
};
struct Value_1434D11C0_1
{
    ~Value_1434D11C0_1();   // 0x00000001434DBA70
    void* a00;
};
struct Iterator_1419B5AD0
{
    bool operator!=(const Iterator_1419B5AD0&) const;   // 0x00000001419B5AD0
    Iterator_1419B5AD0& operator++();   // 0x00000001419B6380
    Archive_1434D2080*& operator*() const;   // 0x00000001419B6300
    void* p00;                          // 0x00
};
struct Archives_1434E5020
{
    Iterator_1419B5AD0 begin();   // 0x00000001434E5020
    Iterator_1419B5AD0 end();   // 0x00000001434E58F0
};
struct Text_1403C03E0
{
    Path_140384120 sub_00000001403C03E0();   // 0x00000001403C03E0
};
struct Manager_1434DCD40
{
    char _unk0x00[0x28];
    Text_1403C03E0 t28;                 // 0x28
    char _unk0x29[0x2B];
    bool b54;                           // 0x54
    char _unk0x55[0xCB];
    E8 n120;                            // 0x120
    char _unk0x121[7];
    char a128[8];                       // 0x128
    Archives_1434E5020 t130;            // 0x130
    char _unk0x131[0x27];
    char a158[0x28];                    // 0x158
    char a180[0x40];                    // 0x180
    char a1C0[0x28];                    // 0x1C0
};
struct Class_1434DCD40
{
    Manager_1434DCD40* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
struct Locations_1434DA200
{
    Locations_1434DA200(E8);   // 0x00000001434DA200
    bool sub_00000001434E9240(E8);   // 0x00000001434E9240
    E8 n00;                             // 0x00
};

extern Class_1434DCD40 g_000000014B07A178;   // 0x000000014B07A178
// iblis: differs the classes the calls show
extern char g_0000000149AC20D8[];   // 0x0000000149AC20D8
E8 sub_00000001434DD270(E8, E8);   // 0x00000001434DD270
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
E8 sub_00000001434D2030(E8);   // 0x00000001434D2030
// iblis: differs the classes the calls show
Value_1434D11C0_1 sub_00000001434D4430(void*);   // 0x00000001434D4430
void sub_00000001434D79B0(void*, void*, void*, void*);   // 0x00000001434D79B0
// iblis: differs the classes the calls show
void* sub_00000001434D8010(void*, void*, void*);   // 0x00000001434D8010
void* sub_00000001434DC750(void*, void*);   // 0x00000001434DC750
void* sub_00000001434DCF00(void*);   // 0x00000001434DCF00
int sub_00000001434DFE20(void*);   // 0x00000001434DFE20
Archive_1434D2080* sub_00000001435009C0(Path_140384120, int, Archive_1434D2080*, bool);   // 0x00000001435009C0
// iblis: differs the classes the calls show
Archive_1434D2080* sub_0000000143502140(void*, Path_140384120, int, Archive_1434D2080*, bool);   // 0x0000000143502140
// iblis: differs the classes the calls show
Archive_1434D2080* sub_0000000143503BA0(Path_140384120, Path_140384120, int, Archive_1434D2080*);   // 0x0000000143503BA0
// iblis: differs the classes the calls show
bool sub_000000014378E300(char*);   // 0x000000014378E300
bool sub_00000001437AE2F0(void*, void*, void*, unsigned char);   // 0x00000001437AE2F0
// iblis: differs the classes the calls show

// 0x00000001434D2080
Archive_1434D2080* sub_00000001434D2080(Path_140384120 path, E8 eLocations, int nPriority, bool openDirAsArchive, bool bSearch, bool bRegister, Archive_1434D2080* parent, void* pArg8)
{
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\ArchiveManager.cpp"
    BC_ASSERT_TEXT(!openDirAsArchive || parent != nullptr, "!openDirAsArchive || parent != nullptr");
    if (sub_0000000140C613B0(&path))
    {
        return nullptr;
    }
    if (!parent && bSearch && !sub_000000014378E300((char*)sub_0000000140396840(&path)))
    {
        for (Archive_1434D2080* pParent : g_000000014B07A178->t130)
        {
            Archive_1434D2080* pFound = sub_00000001434D2080(path, eLocations, nPriority, openDirAsArchive, false, bRegister, pParent, pArg8);
            if (pFound)
            {
                return pFound;
            }
        }
    }
    E8 eAllowed = parent ? sub_00000001434D2030(parent->vf3()) : (E8)0xFF;
    Locations_1434DA200 tLocations(sub_00000001434DD270(sub_00000001434DD270(eAllowed, eLocations), g_000000014B07A178->n120));
    Archive_1434D2080* pArchive = nullptr;
    if (tLocations.sub_00000001434E9240((E8)1))
    {
        pArchive = sub_0000000143503BA0(g_000000014B07A178->t28.sub_00000001403C03E0(), path, nPriority, parent);
    }
    if (!pArchive && tLocations.sub_00000001434E9240((E8)2))
    {
        pArchive = sub_00000001435009C0(path, nPriority, parent, openDirAsArchive);
    }
    if (!pArchive && tLocations.sub_00000001434E9240((E8)4))
    {
        pArchive = sub_0000000143502140(sub_00000001434DCF00(g_000000014B07A178->a128), path, nPriority, parent, openDirAsArchive);
    }
    if (pArchive)
    {
        int nId = sub_00000001434DFE20(pArchive);
        Inserted_1434D79B0 tInserted;
        sub_00000001434D79B0(g_000000014B07A178->a158, &tInserted, &nId, (void*)&(const Value_1434D11C0_1&)sub_00000001434D4430(pArchive));
        if (bRegister)
        {
            Registered_1434D8010 tRegistered;
            sub_00000001434D8010(&g_000000014B07A178->t130, &tRegistered, &pArchive);
        }
        if (g_000000014B07A178->b54 && pArchive->vf3() == (E8)1)
        {
            Lock_140339D20 tLock(g_000000014B07A178->a1C0);
            sub_00000001437AE2F0(sub_00000001434DC750(g_000000014B07A178->a180, &nId), g_0000000149AC20D8, c_str(sub_00000001419B8230(pArchive)), 1);
        }
    }
    return pArchive;
}
