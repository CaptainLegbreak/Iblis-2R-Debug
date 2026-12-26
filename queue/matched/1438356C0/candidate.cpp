// <xlocinfo> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.

struct _Cvtvec
{
    unsigned int _Page;
    unsigned int _Mbcurmax;
    int _Isclocale;
    unsigned char _Isleadbyte[32];
};
extern "C" _Cvtvec __cdecl _Getcvt();
struct Locinfo
{
    _Cvtvec Getcvt() const;
};

// 0x00000001438356C0
_Cvtvec Locinfo::Getcvt() const
{
    return _Getcvt();
}
