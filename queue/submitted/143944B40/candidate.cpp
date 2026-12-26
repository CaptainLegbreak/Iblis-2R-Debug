// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall DebugBreak();
struct Object_1408859B0_1;
struct Object_140886B70;
struct Object_14394B740;
struct String;
struct Object_143944B40;
struct Object_143944B40
{
    long long _unk0x00[5];
};

struct Source;
namespace std
{
template <class T> struct char_traits;
template <class T> class allocator;
template <class C, class T, class A> class basic_string
{
public:
    basic_string(const basic_string&);
    ~basic_string();
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
typedef basic_string<char, char_traits<char>, allocator<char>> string;
}
namespace stdext {
class exception
{
public:
    exception(const exception&);   // 0x00000001431F1850
    virtual ~exception() noexcept;
    char _unk[8];
};
}
namespace Iex {
class BaseExc : public std::string, public stdext::exception
{
public:
    BaseExc(const BaseExc&);   // 0x00000001438315D0
    virtual ~BaseExc() noexcept;
    void* _unk[5];
};
}
namespace Iex {
class ErrnoExc : public Iex::BaseExc
{
public:
    ErrnoExc(const Source*);   // 0x0000000143948C90
    ErrnoExc(const ErrnoExc&);   // 0x000000014385A760
    virtual ~ErrnoExc() noexcept;   // 0x000000014385AA50
};
}
namespace Iex {
class EpermExc : public Iex::ErrnoExc
{
public:
    EpermExc(const Source*);   // 0x0000000143948880
    EpermExc(const EpermExc&);   // 0x0000000143948830
    virtual ~EpermExc() noexcept;   // 0x0000000143949C40
};
}
namespace Iex {
class EnoentExc : public Iex::ErrnoExc
{
public:
    EnoentExc(const Source*);   // 0x0000000143947C00
    EnoentExc(const EnoentExc&);   // 0x0000000143947BB0
    virtual ~EnoentExc() noexcept;   // 0x0000000143949880
};
}
namespace Iex {
class EsrchExc : public Iex::ErrnoExc
{
public:
    EsrchExc(const Source*);   // 0x0000000143948DD0
    EsrchExc(const EsrchExc&);   // 0x0000000143948D80
    virtual ~EsrchExc() noexcept;   // 0x0000000143949DC0
};
}
namespace Iex {
class EintrExc : public Iex::ErrnoExc
{
public:
    EintrExc(const Source*);   // 0x0000000143947160
    EintrExc(const EintrExc&);   // 0x0000000143947110
    virtual ~EintrExc() noexcept;   // 0x0000000143949550
};
}
namespace Iex {
class EioExc : public Iex::ErrnoExc
{
public:
    EioExc(const Source*);   // 0x00000001439472A0
    EioExc(const EioExc&);   // 0x0000000143947250
    virtual ~EioExc() noexcept;   // 0x00000001439495B0
};
}
namespace Iex {
class EnxioExc : public Iex::ErrnoExc
{
public:
    EnxioExc(const Source*);   // 0x00000001439486A0
    EnxioExc(const EnxioExc&);   // 0x0000000143948650
    virtual ~EnxioExc() noexcept;   // 0x0000000143949BB0
};
}
namespace Iex {
class E2bigExc : public Iex::ErrnoExc
{
public:
    E2bigExc(const Source*);   // 0x00000001439461C0
    E2bigExc(const E2bigExc&);   // 0x0000000143946170
    virtual ~E2bigExc() noexcept;   // 0x00000001439490A0
};
}
namespace Iex {
class EnoexecExc : public Iex::ErrnoExc
{
public:
    EnoexecExc(const Source*);   // 0x0000000143947CA0
    EnoexecExc(const EnoexecExc&);   // 0x0000000143947C50
    virtual ~EnoexecExc() noexcept;   // 0x00000001439498B0
};
}
namespace Iex {
class EbadfExc : public Iex::ErrnoExc
{
public:
    EbadfExc(const Source*);   // 0x0000000143946620
    EbadfExc(const EbadfExc&);   // 0x00000001439465D0
    virtual ~EbadfExc() noexcept;   // 0x00000001439491F0
};
}
namespace Iex {
class EchildExc : public Iex::ErrnoExc
{
public:
    EchildExc(const Source*);   // 0x00000001439468A0
    EchildExc(const EchildExc&);   // 0x0000000143946850
    virtual ~EchildExc() noexcept;   // 0x00000001439492B0
};
}
namespace Iex {
class EagainExc : public Iex::ErrnoExc
{
public:
    EagainExc(const Source*);   // 0x00000001439464E0
    EagainExc(const EagainExc&);   // 0x0000000143946490
    virtual ~EagainExc() noexcept;   // 0x0000000143949190
};
}
namespace Iex {
class EnomemExc : public Iex::ErrnoExc
{
public:
    EnomemExc(const Source*);   // 0x0000000143947E80
    EnomemExc(const EnomemExc&);   // 0x0000000143947E30
    virtual ~EnomemExc() noexcept;   // 0x0000000143949940
};
}
namespace Iex {
class EaccesExc : public Iex::ErrnoExc
{
public:
    EaccesExc(const Source*);   // 0x0000000143946260
    EaccesExc(const EaccesExc&);   // 0x0000000143946210
    virtual ~EaccesExc() noexcept;   // 0x00000001439490D0
};
}
namespace Iex {
class EfaultExc : public Iex::ErrnoExc
{
public:
    EfaultExc(const Source*);   // 0x0000000143946DA0
    EfaultExc(const EfaultExc&);   // 0x0000000143946D50
    virtual ~EfaultExc() noexcept;   // 0x0000000143949430
};
}
namespace Iex {
class EbusyExc : public Iex::ErrnoExc
{
public:
    EbusyExc(const Source*);   // 0x0000000143946760
    EbusyExc(const EbusyExc&);   // 0x0000000143946710
    virtual ~EbusyExc() noexcept;   // 0x0000000143949250
};
}
namespace Iex {
class EexistExc : public Iex::ErrnoExc
{
public:
    EexistExc(const Source*);   // 0x0000000143946D00
    EexistExc(const EexistExc&);   // 0x0000000143946CB0
    virtual ~EexistExc() noexcept;   // 0x0000000143949400
};
}
namespace Iex {
class ExdevExc : public Iex::ErrnoExc
{
public:
    ExdevExc(const Source*);   // 0x0000000143949050
    ExdevExc(const ExdevExc&);   // 0x0000000143949000
    virtual ~ExdevExc() noexcept;   // 0x0000000143949E80
};
}
namespace Iex {
class EnodevExc : public Iex::ErrnoExc
{
public:
    EnodevExc(const Source*);   // 0x0000000143947B60
    EnodevExc(const EnodevExc&);   // 0x0000000143947B10
    virtual ~EnodevExc() noexcept;   // 0x0000000143949850
};
}
namespace Iex {
class EnotdirExc : public Iex::ErrnoExc
{
public:
    EnotdirExc(const Source*);   // 0x0000000143948380
    EnotdirExc(const EnotdirExc&);   // 0x0000000143948330
    virtual ~EnotdirExc() noexcept;   // 0x0000000143949AC0
};
}
namespace Iex {
class EisdirExc : public Iex::ErrnoExc
{
public:
    EisdirExc(const Source*);   // 0x00000001439473E0
    EisdirExc(const EisdirExc&);   // 0x0000000143947390
    virtual ~EisdirExc() noexcept;   // 0x0000000143949610
};
}
namespace Iex {
class EinvalExc : public Iex::ErrnoExc
{
public:
    EinvalExc(const Source*);   // 0x0000000143947200
    EinvalExc(const EinvalExc&);   // 0x00000001439471B0
    virtual ~EinvalExc() noexcept;   // 0x0000000143949580
};
}
namespace Iex {
class EnfileExc : public Iex::ErrnoExc
{
public:
    EnfileExc(const Source*);   // 0x0000000143947980
    EnfileExc(const EnfileExc&);   // 0x0000000143947930
    virtual ~EnfileExc() noexcept;   // 0x00000001439497C0
};
}
namespace Iex {
class EmfileExc : public Iex::ErrnoExc
{
public:
    EmfileExc(const Source*);   // 0x0000000143947520
    EmfileExc(const EmfileExc&);   // 0x00000001439474D0
    virtual ~EmfileExc() noexcept;   // 0x0000000143949670
};
}
namespace Iex {
class EnottyExc : public Iex::ErrnoExc
{
public:
    EnottyExc(const Source*);   // 0x0000000143948600
    EnottyExc(const EnottyExc&);   // 0x00000001439485B0
    virtual ~EnottyExc() noexcept;   // 0x0000000143949B80
};
}
namespace Iex {
class EtxtbsyExc : public Iex::ErrnoExc
{
public:
    EtxtbsyExc(const Source*);   // 0x0000000143948FB0
    EtxtbsyExc(const EtxtbsyExc&);   // 0x0000000143948F60
    virtual ~EtxtbsyExc() noexcept;   // 0x0000000143949E50
};
}
namespace Iex {
class EfbigExc : public Iex::ErrnoExc
{
public:
    EfbigExc(const Source*);   // 0x0000000143946E40
    EfbigExc(const EfbigExc&);   // 0x0000000143946DF0
    virtual ~EfbigExc() noexcept;   // 0x0000000143949460
};
}
namespace Iex {
class EnospcExc : public Iex::ErrnoExc
{
public:
    EnospcExc(const Source*);   // 0x0000000143948060
    EnospcExc(const EnospcExc&);   // 0x0000000143948010
    virtual ~EnospcExc() noexcept;   // 0x00000001439499D0
};
}
namespace Iex {
class EspipeExc : public Iex::ErrnoExc
{
public:
    EspipeExc(const Source*);   // 0x0000000143948D30
    EspipeExc(const EspipeExc&);   // 0x0000000143948CE0
    virtual ~EspipeExc() noexcept;   // 0x0000000143949D90
};
}
namespace Iex {
class ErofsExc : public Iex::ErrnoExc
{
public:
    ErofsExc(const Source*);   // 0x0000000143948C40
    ErofsExc(const ErofsExc&);   // 0x0000000143948BF0
    virtual ~ErofsExc() noexcept;   // 0x0000000143949D60
};
}
namespace Iex {
class EmlinkExc : public Iex::ErrnoExc
{
public:
    EmlinkExc(const Source*);   // 0x00000001439475C0
    EmlinkExc(const EmlinkExc&);   // 0x0000000143947570
    virtual ~EmlinkExc() noexcept;   // 0x00000001439496A0
};
}
namespace Iex {
class EpipeExc : public Iex::ErrnoExc
{
public:
    EpipeExc(const Source*);   // 0x0000000143948920
    EpipeExc(const EpipeExc&);   // 0x00000001439488D0
    virtual ~EpipeExc() noexcept;   // 0x0000000143949C70
};
}
namespace Iex {
class EdomExc : public Iex::ErrnoExc
{
public:
    EdomExc(const Source*);   // 0x0000000143946C60
    EdomExc(const EdomExc&);   // 0x0000000143946C10
    virtual ~EdomExc() noexcept;   // 0x00000001439493D0
};
}
namespace Iex {
class ErangeExc : public Iex::ErrnoExc
{
public:
    ErangeExc(const Source*);   // 0x0000000143948BA0
    ErangeExc(const ErangeExc&);   // 0x0000000143948B50
    virtual ~ErangeExc() noexcept;   // 0x0000000143949D30
};
}
namespace Iex {
class EnomsgExc : public Iex::ErrnoExc
{
public:
    EnomsgExc(const Source*);   // 0x0000000143947F20
    EnomsgExc(const EnomsgExc&);   // 0x0000000143947ED0
    virtual ~EnomsgExc() noexcept;   // 0x0000000143949970
};
}
namespace Iex {
class EidrmExc : public Iex::ErrnoExc
{
public:
    EidrmExc(const Source*);   // 0x0000000143946F80
    EidrmExc(const EidrmExc&);   // 0x0000000143946F30
    virtual ~EidrmExc() noexcept;   // 0x00000001439494C0
};
}
namespace Iex {
class EdeadlkExc : public Iex::ErrnoExc
{
public:
    EdeadlkExc(const Source*);   // 0x0000000143946B20
    EdeadlkExc(const EdeadlkExc&);   // 0x0000000143946AD0
    virtual ~EdeadlkExc() noexcept;   // 0x0000000143949370
};
}
namespace Iex {
class EnolckExc : public Iex::ErrnoExc
{
public:
    EnolckExc(const Source*);   // 0x0000000143947D40
    EnolckExc(const EnolckExc&);   // 0x0000000143947CF0
    virtual ~EnolckExc() noexcept;   // 0x00000001439498E0
};
}
namespace Iex {
class EnostrExc : public Iex::ErrnoExc
{
public:
    EnostrExc(const Source*);   // 0x00000001439481A0
    EnostrExc(const EnostrExc&);   // 0x0000000143948150
    virtual ~EnostrExc() noexcept;   // 0x0000000143949A30
};
}
namespace Iex {
class EnodataExc : public Iex::ErrnoExc
{
public:
    EnodataExc(const Source*);   // 0x0000000143947AC0
    EnodataExc(const EnodataExc&);   // 0x0000000143947A70
    virtual ~EnodataExc() noexcept;   // 0x0000000143949820
};
}
namespace Iex {
class EtimeExc : public Iex::ErrnoExc
{
public:
    EtimeExc(const Source*);   // 0x0000000143948E70
    EtimeExc(const EtimeExc&);   // 0x0000000143948E20
    virtual ~EtimeExc() noexcept;   // 0x0000000143949DF0
};
}
namespace Iex {
class EnosrExc : public Iex::ErrnoExc
{
public:
    EnosrExc(const Source*);   // 0x0000000143948100
    EnosrExc(const EnosrExc&);   // 0x00000001439480B0
    virtual ~EnosrExc() noexcept;   // 0x0000000143949A00
};
}
namespace Iex {
class EnolinkExc : public Iex::ErrnoExc
{
public:
    EnolinkExc(const Source*);   // 0x0000000143947DE0
    EnolinkExc(const EnolinkExc&);   // 0x0000000143947D90
    virtual ~EnolinkExc() noexcept;   // 0x0000000143949910
};
}
namespace Iex {
class EprotoExc : public Iex::ErrnoExc
{
public:
    EprotoExc(const Source*);   // 0x00000001439489C0
    EprotoExc(const EprotoExc&);   // 0x0000000143948970
    virtual ~EprotoExc() noexcept;   // 0x0000000143949CA0
};
}
namespace Iex {
class EbadmsgExc : public Iex::ErrnoExc
{
public:
    EbadmsgExc(const Source*);   // 0x00000001439466C0
    EbadmsgExc(const EbadmsgExc&);   // 0x0000000143946670
    virtual ~EbadmsgExc() noexcept;   // 0x0000000143949220
};
}
namespace Iex {
class EnametoolongExc : public Iex::ErrnoExc
{
public:
    EnametoolongExc(const Source*);   // 0x0000000143947700
    EnametoolongExc(const EnametoolongExc&);   // 0x00000001439476B0
    virtual ~EnametoolongExc() noexcept;   // 0x0000000143949700
};
}
namespace Iex {
class EoverflowExc : public Iex::ErrnoExc
{
public:
    EoverflowExc(const Source*);   // 0x00000001439487E0
    EoverflowExc(const EoverflowExc&);   // 0x0000000143948790
    virtual ~EoverflowExc() noexcept;   // 0x0000000143949C10
};
}
namespace Iex {
class EilseqExc : public Iex::ErrnoExc
{
public:
    EilseqExc(const Source*);   // 0x0000000143947020
    EilseqExc(const EilseqExc&);   // 0x0000000143946FD0
    virtual ~EilseqExc() noexcept;   // 0x00000001439494F0
};
}
namespace Iex {
class EnosysExc : public Iex::ErrnoExc
{
public:
    EnosysExc(const Source*);   // 0x0000000143948240
    EnosysExc(const EnosysExc&);   // 0x00000001439481F0
    virtual ~EnosysExc() noexcept;   // 0x0000000143949A60
};
}
namespace Iex {
class EloopExc : public Iex::ErrnoExc
{
public:
    EloopExc(const Source*);   // 0x0000000143947480
    EloopExc(const EloopExc&);   // 0x0000000143947430
    virtual ~EloopExc() noexcept;   // 0x0000000143949640
};
}
namespace Iex {
class EnotemptyExc : public Iex::ErrnoExc
{
public:
    EnotemptyExc(const Source*);   // 0x0000000143948420
    EnotemptyExc(const EnotemptyExc&);   // 0x00000001439483D0
    virtual ~EnotemptyExc() noexcept;   // 0x0000000143949AF0
};
}
namespace Iex {
class EnotsockExc : public Iex::ErrnoExc
{
public:
    EnotsockExc(const Source*);   // 0x00000001439484C0
    EnotsockExc(const EnotsockExc&);   // 0x0000000143948470
    virtual ~EnotsockExc() noexcept;   // 0x0000000143949B20
};
}
namespace Iex {
class EdestaddrreqExc : public Iex::ErrnoExc
{
public:
    EdestaddrreqExc(const Source*);   // 0x0000000143946BC0
    EdestaddrreqExc(const EdestaddrreqExc&);   // 0x0000000143946B70
    virtual ~EdestaddrreqExc() noexcept;   // 0x00000001439493A0
};
}
namespace Iex {
class EmsgsizeExc : public Iex::ErrnoExc
{
public:
    EmsgsizeExc(const Source*);   // 0x0000000143947660
    EmsgsizeExc(const EmsgsizeExc&);   // 0x0000000143947610
    virtual ~EmsgsizeExc() noexcept;   // 0x00000001439496D0
};
}
namespace Iex {
class EprototypeExc : public Iex::ErrnoExc
{
public:
    EprototypeExc(const Source*);   // 0x0000000143948B00
    EprototypeExc(const EprototypeExc&);   // 0x0000000143948AB0
    virtual ~EprototypeExc() noexcept;   // 0x0000000143949D00
};
}
namespace Iex {
class EnoprotooptExc : public Iex::ErrnoExc
{
public:
    EnoprotooptExc(const Source*);   // 0x0000000143947FC0
    EnoprotooptExc(const EnoprotooptExc&);   // 0x0000000143947F70
    virtual ~EnoprotooptExc() noexcept;   // 0x00000001439499A0
};
}
namespace Iex {
class EprotonosupportExc : public Iex::ErrnoExc
{
public:
    EprotonosupportExc(const Source*);   // 0x0000000143948A60
    EprotonosupportExc(const EprotonosupportExc&);   // 0x0000000143948A10
    virtual ~EprotonosupportExc() noexcept;   // 0x0000000143949CD0
};
}
namespace Iex {
class EopnotsuppExc : public Iex::ErrnoExc
{
public:
    EopnotsuppExc(const Source*);   // 0x0000000143948740
    EopnotsuppExc(const EopnotsuppExc&);   // 0x00000001439486F0
    virtual ~EopnotsuppExc() noexcept;   // 0x0000000143949BE0
};
}
namespace Iex {
class EafnosupportExc : public Iex::ErrnoExc
{
public:
    EafnosupportExc(const Source*);   // 0x0000000143946440
    EafnosupportExc(const EafnosupportExc&);   // 0x00000001439463F0
    virtual ~EafnosupportExc() noexcept;   // 0x0000000143949160
};
}
namespace Iex {
class EaddrinuseExc : public Iex::ErrnoExc
{
public:
    EaddrinuseExc(const Source*);   // 0x0000000143946300
    EaddrinuseExc(const EaddrinuseExc&);   // 0x00000001439462B0
    virtual ~EaddrinuseExc() noexcept;   // 0x0000000143949100
};
}
namespace Iex {
class EaddrnotavailExc : public Iex::ErrnoExc
{
public:
    EaddrnotavailExc(const Source*);   // 0x00000001439463A0
    EaddrnotavailExc(const EaddrnotavailExc&);   // 0x0000000143946350
    virtual ~EaddrnotavailExc() noexcept;   // 0x0000000143949130
};
}
namespace Iex {
class EnetdownExc : public Iex::ErrnoExc
{
public:
    EnetdownExc(const Source*);   // 0x00000001439477A0
    EnetdownExc(const EnetdownExc&);   // 0x0000000143947750
    virtual ~EnetdownExc() noexcept;   // 0x0000000143949730
};
}
namespace Iex {
class EnetunreachExc : public Iex::ErrnoExc
{
public:
    EnetunreachExc(const Source*);   // 0x00000001439478E0
    EnetunreachExc(const EnetunreachExc&);   // 0x0000000143947890
    virtual ~EnetunreachExc() noexcept;   // 0x0000000143949790
};
}
namespace Iex {
class EnetresetExc : public Iex::ErrnoExc
{
public:
    EnetresetExc(const Source*);   // 0x0000000143947840
    EnetresetExc(const EnetresetExc&);   // 0x00000001439477F0
    virtual ~EnetresetExc() noexcept;   // 0x0000000143949760
};
}
namespace Iex {
class EconnabortedExc : public Iex::ErrnoExc
{
public:
    EconnabortedExc(const Source*);   // 0x0000000143946940
    EconnabortedExc(const EconnabortedExc&);   // 0x00000001439468F0
    virtual ~EconnabortedExc() noexcept;   // 0x00000001439492E0
};
}
namespace Iex {
class EconnresetExc : public Iex::ErrnoExc
{
public:
    EconnresetExc(const Source*);   // 0x0000000143946A80
    EconnresetExc(const EconnresetExc&);   // 0x0000000143946A30
    virtual ~EconnresetExc() noexcept;   // 0x0000000143949340
};
}
namespace Iex {
class EnobufsExc : public Iex::ErrnoExc
{
public:
    EnobufsExc(const Source*);   // 0x0000000143947A20
    EnobufsExc(const EnobufsExc&);   // 0x00000001439479D0
    virtual ~EnobufsExc() noexcept;   // 0x00000001439497F0
};
}
namespace Iex {
class EisconnExc : public Iex::ErrnoExc
{
public:
    EisconnExc(const Source*);   // 0x0000000143947340
    EisconnExc(const EisconnExc&);   // 0x00000001439472F0
    virtual ~EisconnExc() noexcept;   // 0x00000001439495E0
};
}
namespace Iex {
class EnotconnExc : public Iex::ErrnoExc
{
public:
    EnotconnExc(const Source*);   // 0x00000001439482E0
    EnotconnExc(const EnotconnExc&);   // 0x0000000143948290
    virtual ~EnotconnExc() noexcept;   // 0x0000000143949A90
};
}
namespace Iex {
class EtimedoutExc : public Iex::ErrnoExc
{
public:
    EtimedoutExc(const Source*);   // 0x0000000143948F10
    EtimedoutExc(const EtimedoutExc&);   // 0x0000000143948EC0
    virtual ~EtimedoutExc() noexcept;   // 0x0000000143949E20
};
}
namespace Iex {
class EconnrefusedExc : public Iex::ErrnoExc
{
public:
    EconnrefusedExc(const Source*);   // 0x00000001439469E0
    EconnrefusedExc(const EconnrefusedExc&);   // 0x0000000143946990
    virtual ~EconnrefusedExc() noexcept;   // 0x0000000143949310
};
}
namespace Iex {
class EhostunreachExc : public Iex::ErrnoExc
{
public:
    EhostunreachExc(const Source*);   // 0x0000000143946EE0
    EhostunreachExc(const EhostunreachExc&);   // 0x0000000143946E90
    virtual ~EhostunreachExc() noexcept;   // 0x0000000143949490
};
}
namespace Iex {
class EalreadyExc : public Iex::ErrnoExc
{
public:
    EalreadyExc(const Source*);   // 0x0000000143946580
    EalreadyExc(const EalreadyExc&);   // 0x0000000143946530
    virtual ~EalreadyExc() noexcept;   // 0x00000001439491C0
};
}
namespace Iex {
class EinprogressExc : public Iex::ErrnoExc
{
public:
    EinprogressExc(const Source*);   // 0x00000001439470C0
    EinprogressExc(const EinprogressExc&);   // 0x0000000143947070
    virtual ~EinprogressExc() noexcept;   // 0x0000000143949520
};
}
namespace Iex {
class EcanceledExc : public Iex::ErrnoExc
{
public:
    EcanceledExc(const Source*);   // 0x0000000143946800
    EcanceledExc(const EcanceledExc&);   // 0x00000001439467B0
    virtual ~EcanceledExc() noexcept;   // 0x0000000143949280
};
}
namespace Iex {
class EnotsupExc : public Iex::ErrnoExc
{
public:
    EnotsupExc(const Source*);   // 0x0000000143948560
    EnotsupExc(const EnotsupExc&);   // 0x0000000143948510
    virtual ~EnotsupExc() noexcept;   // 0x0000000143949B50
};
}
struct String
{
    String& replace(unsigned long long, unsigned long long, char const*, unsigned long long);   // 0x000000014394B7B0
    void* _unk0x00[1];
};
void* Member_145A5A200_58(Object_1408859B0_1*, void*);   // 0x00000001408859B0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_000000014394B740(Object_14394B740*, void*, void*);   // 0x000000014394B740
// iblis: differs the result is used here
extern "C" unsigned long long strlen(const char*);
void* sub_0000000143AF8210(int);   // 0x0000000143AF8210
void* sub_0000000143AFC0CC(const char*);   // 0x0000000143AFC0CC
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000143944B40
void sub_0000000143944B40(void* pArg1, int nArg2)
{
    if (sub_0000000143AFC0CC("IEXDEBUGTHROW"))
    {
        DebugBreak();
    }
    void* pLocal1 = sub_0000000143AF8210(nArg2);
    Object_143944B40 tLocal2;
    Member_145A5A200_58((Object_1408859B0_1*)(&tLocal2), pArg1);
    void* pLocal3;
    while ((pLocal3 = sub_000000014394B740((Object_14394B740*)(&tLocal2), (void*)"%T", 0), pLocal3 != (void*)-1))
    {
        ((String*)(&tLocal2))->replace((unsigned long long)pLocal3, 2, (char const*)pLocal1, strlen((const char*)pLocal1));
    }
    switch (nArg2)
    {
    case 1:
        throw Iex::EpermExc((const Source*)(&tLocal2));
    case 2:
        throw Iex::EnoentExc((const Source*)(&tLocal2));
    case 3:
        throw Iex::EsrchExc((const Source*)(&tLocal2));
    case 4:
        throw Iex::EintrExc((const Source*)(&tLocal2));
    case 5:
        throw Iex::EioExc((const Source*)(&tLocal2));
    case 6:
        throw Iex::EnxioExc((const Source*)(&tLocal2));
    case 7:
        throw Iex::E2bigExc((const Source*)(&tLocal2));
    case 8:
        throw Iex::EnoexecExc((const Source*)(&tLocal2));
    case 9:
        throw Iex::EbadfExc((const Source*)(&tLocal2));
    case 10:
        throw Iex::EchildExc((const Source*)(&tLocal2));
    case 11:
        throw Iex::EagainExc((const Source*)(&tLocal2));
    case 12:
        throw Iex::EnomemExc((const Source*)(&tLocal2));
    case 13:
        throw Iex::EaccesExc((const Source*)(&tLocal2));
    case 14:
        throw Iex::EfaultExc((const Source*)(&tLocal2));
    case 16:
        throw Iex::EbusyExc((const Source*)(&tLocal2));
    case 17:
        throw Iex::EexistExc((const Source*)(&tLocal2));
    case 18:
        throw Iex::ExdevExc((const Source*)(&tLocal2));
    case 19:
        throw Iex::EnodevExc((const Source*)(&tLocal2));
    case 20:
        throw Iex::EnotdirExc((const Source*)(&tLocal2));
    case 21:
        throw Iex::EisdirExc((const Source*)(&tLocal2));
    case 22:
        throw Iex::EinvalExc((const Source*)(&tLocal2));
    case 23:
        throw Iex::EnfileExc((const Source*)(&tLocal2));
    case 24:
        throw Iex::EmfileExc((const Source*)(&tLocal2));
    case 25:
        throw Iex::EnottyExc((const Source*)(&tLocal2));
    case 139:
        throw Iex::EtxtbsyExc((const Source*)(&tLocal2));
    case 27:
        throw Iex::EfbigExc((const Source*)(&tLocal2));
    case 28:
        throw Iex::EnospcExc((const Source*)(&tLocal2));
    case 29:
        throw Iex::EspipeExc((const Source*)(&tLocal2));
    case 30:
        throw Iex::ErofsExc((const Source*)(&tLocal2));
    case 31:
        throw Iex::EmlinkExc((const Source*)(&tLocal2));
    case 32:
        throw Iex::EpipeExc((const Source*)(&tLocal2));
    case 33:
        throw Iex::EdomExc((const Source*)(&tLocal2));
    case 34:
        throw Iex::ErangeExc((const Source*)(&tLocal2));
    case 122:
        throw Iex::EnomsgExc((const Source*)(&tLocal2));
    case 111:
        throw Iex::EidrmExc((const Source*)(&tLocal2));
    case 36:
        throw Iex::EdeadlkExc((const Source*)(&tLocal2));
    case 39:
        throw Iex::EnolckExc((const Source*)(&tLocal2));
    case 125:
        throw Iex::EnostrExc((const Source*)(&tLocal2));
    case 120:
        throw Iex::EnodataExc((const Source*)(&tLocal2));
    case 137:
        throw Iex::EtimeExc((const Source*)(&tLocal2));
    case 124:
        throw Iex::EnosrExc((const Source*)(&tLocal2));
    case 121:
        throw Iex::EnolinkExc((const Source*)(&tLocal2));
    case 134:
        throw Iex::EprotoExc((const Source*)(&tLocal2));
    case 104:
        throw Iex::EbadmsgExc((const Source*)(&tLocal2));
    case 38:
        throw Iex::EnametoolongExc((const Source*)(&tLocal2));
    case 132:
        throw Iex::EoverflowExc((const Source*)(&tLocal2));
    case 42:
        throw Iex::EilseqExc((const Source*)(&tLocal2));
    case 40:
        throw Iex::EnosysExc((const Source*)(&tLocal2));
    case 114:
        throw Iex::EloopExc((const Source*)(&tLocal2));
    case 41:
        throw Iex::EnotemptyExc((const Source*)(&tLocal2));
    case 128:
        throw Iex::EnotsockExc((const Source*)(&tLocal2));
    case 109:
        throw Iex::EdestaddrreqExc((const Source*)(&tLocal2));
    case 115:
        throw Iex::EmsgsizeExc((const Source*)(&tLocal2));
    case 136:
        throw Iex::EprototypeExc((const Source*)(&tLocal2));
    case 123:
        throw Iex::EnoprotooptExc((const Source*)(&tLocal2));
    case 135:
        throw Iex::EprotonosupportExc((const Source*)(&tLocal2));
    case 130:
        throw Iex::EopnotsuppExc((const Source*)(&tLocal2));
    case 102:
        throw Iex::EafnosupportExc((const Source*)(&tLocal2));
    case 100:
        throw Iex::EaddrinuseExc((const Source*)(&tLocal2));
    case 101:
        throw Iex::EaddrnotavailExc((const Source*)(&tLocal2));
    case 116:
        throw Iex::EnetdownExc((const Source*)(&tLocal2));
    case 118:
        throw Iex::EnetunreachExc((const Source*)(&tLocal2));
    case 117:
        throw Iex::EnetresetExc((const Source*)(&tLocal2));
    case 106:
        throw Iex::EconnabortedExc((const Source*)(&tLocal2));
    case 108:
        throw Iex::EconnresetExc((const Source*)(&tLocal2));
    case 119:
        throw Iex::EnobufsExc((const Source*)(&tLocal2));
    case 113:
        throw Iex::EisconnExc((const Source*)(&tLocal2));
    case 126:
        throw Iex::EnotconnExc((const Source*)(&tLocal2));
    case 138:
        throw Iex::EtimedoutExc((const Source*)(&tLocal2));
    case 107:
        throw Iex::EconnrefusedExc((const Source*)(&tLocal2));
    case 110:
        throw Iex::EhostunreachExc((const Source*)(&tLocal2));
    case 103:
        throw Iex::EalreadyExc((const Source*)(&tLocal2));
    case 112:
        throw Iex::EinprogressExc((const Source*)(&tLocal2));
    case 105:
        throw Iex::EcanceledExc((const Source*)(&tLocal2));
    case 129:
        throw Iex::EnotsupExc((const Source*)(&tLocal2));
    }
    throw Iex::ErrnoExc((const Source*)(&tLocal2));
    sub_0000000140886B70((Object_140886B70*)(&tLocal2));
}
