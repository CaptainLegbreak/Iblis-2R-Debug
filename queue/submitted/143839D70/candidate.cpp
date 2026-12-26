#include "D2Assert.h"
struct Iter { void* a00[2]; };
struct Locale
{
    Locale(const Locale&);
    ~Locale();   // 0x00000001408870D0
    void* a00[2];
};
struct IosBase
{
    Locale getloc() const;   // 0x000000014088B280
    int flags() const;   // 0x000000014088B100
};
void sub_00000001438327F0(const Iter&, const Iter&);   // 0x00000001438327F0
// iblis: differs the types it is used with here
bool sub_0000000143832770(const Iter&, const Iter&);   // 0x0000000143832770
// iblis: differs the types it is used with here
int sub_00000001438373E0(void*, char*, Iter&, Iter&, int, const Locale&);   // 0x00000001438373E0
// iblis: differs the types it is used with here
extern "C" long long _Stollx(const char*, char**, int, int*);
struct Object_143839D70
{
    Iter sub_0000000143839D70(Iter& _First, Iter& _Last, IosBase& _Iosbase, int& _State, long long& _Val);
};
// 0x0000000143839D70
Iter Object_143839D70::sub_0000000143839D70(Iter& _First, Iter& _Last, IosBase& _Iosbase, int& _State, long long& _Val)
{
    sub_00000001438327F0(_First, _Last);
    char _Ac[32];
    int _Errno;
    char* _Ep;
    const int _Base = sub_00000001438373E0(this, _Ac, _First, _Last, _Iosbase.flags(), _Iosbase.getloc());
    if (_Ac[0] == '\0')
    {
        _State = 2;
        _Val = 0;
    }
    else
    {
        _Val = _Stollx(_Ac, &_Ep, _Base, &_Errno);
        if (_Ep == _Ac || _Errno != 0)
        {
            _State = 2;
        }
    }
    if (sub_0000000143832770(_First, _Last))
    {
        _State |= 1;
    }
    return _First;
}
