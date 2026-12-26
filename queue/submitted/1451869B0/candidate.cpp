// iblis: std:c++17

struct Text_1451869B0
{
    ~Text_1451869B0();   // 0x0000000140335510
    const char* sub_000000014033DC20() const;   // 0x000000014033DC20
// iblis: differs written as the class that the calls show
    long long a00[5];                   // 0x00
};
struct Shared_1451933B0
{
    ~Shared_1451933B0();   // 0x00000001451933B0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Shared_14518B7E0
{
    Shared_14518B7E0(const Shared_1451933B0& tOther, void* = nullptr);   // 0x000000014518B7E0
    Shared_14518B7E0(const Shared_14518B7E0&);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Shared_14518B750
{
    Shared_14518B750(const Shared_1451933B0& tOther, void* = nullptr);   // 0x000000014518B750
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Shared_1451934B0
{
    ~Shared_1451934B0();   // 0x00000001451934B0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Shared_1451919F0
{
    Shared_1451919F0(const Shared_1451934B0& tOther);   // 0x00000001451919F0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Weak_145191EF0
{
    Weak_145191EF0();                   // 0x0000000145191EF0
    void* a00[4];                       // 0x00
};
struct Name_14515E7B0
{
    Name_14515E7B0(const Text_1451869B0& sName);   // 0x000000014515E7B0
    Name_14515E7B0(const Name_14515E7B0&);
    long long a00[7];                   // 0x00
};
struct Entry_145193710
{
    ~Entry_145193710();                 // 0x0000000145193710
    Shared_14518B750 t00;               // 0x00
    Shared_1451919F0 t10;               // 0x10
    Weak_145191EF0 t20;                 // 0x20
};
struct Entry_145194450
{
    Entry_145194450& operator=(Entry_145193710&& tEntry);   // 0x0000000145194450
};
struct Map_14519EDC0
{
    void sub_000000014519EDC0(const Text_1451869B0& sKey);   // 0x000000014519EDC0
    Entry_145194450& operator[](const Text_1451869B0& sKey);   // 0x0000000145194A60
    void* p00;                          // 0x00
};
struct Factory_1451869B0
{
    virtual Shared_1451934B0 Slot0(Name_14515E7B0 sName, Shared_14518B7E0 tHandler);
};
struct Service_1451869B0
{
    bool sub_00000001451869B0(const Text_1451869B0& sHost, unsigned short nPort, bool bArg4, void* pArg5);

    void* p00;                          // 0x000
    Factory_1451869B0* p08;             // 0x008
    char _unk0x010[0x148];
    Map_14519EDC0 t158;                 // 0x158
};
Shared_1451933B0 sub_000000014518E8B0(Service_1451869B0* pService, const Text_1451869B0& sKey, void* pArg5, const bool& bArg5, const bool& bArg6);   // 0x000000014518E8B0
// iblis: differs written as the class that the calls show
Text_1451869B0 sub_000000014376CC50(const char* szFormat, ...);   // 0x000000014376CC50
// iblis: differs written as the class that the calls show

// 0x00000001451869B0
bool Service_1451869B0::sub_00000001451869B0(const Text_1451869B0& sHost, unsigned short nPort, bool bArg4, void* pArg5)
{
    Text_1451869B0 sKey = sub_000000014376CC50("%s:%d", sHost.sub_000000014033DC20(), nPort);
    t158.sub_000000014519EDC0(sKey);
    Shared_1451933B0 tHandler = sub_000000014518E8B0(this, sKey, pArg5, false, bArg4);
    Shared_1451934B0 tConnection = p08->Slot0(sKey, tHandler);
    t158[sKey] = { tHandler, tConnection };
    return true;
}
