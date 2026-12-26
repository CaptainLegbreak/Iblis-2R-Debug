// iblis: std:c++17
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144E2DB40;
struct Object_144E2DB40_10;
struct Object_144E2DB40_12;
struct Object_144E2DB40_14;
struct Object_144E2DB40_2;
struct Object_144E2DB40_4;
struct Object_144E2DB40_6;
struct Object_144E2DB40_8;
struct Value_143BC5180
{
    Value_143BC5180(int, const char*, int);   // 0x0000000143BC5180
    ~Value_143BC5180();   // 0x0000000143BC51E0
    Value_143BC5180& operator<<(const char*);   // 0x0000000143BC5250
    void* _unk0x00;
    char _unk0x08[56];
};

namespace bgs {
namespace protocol {
struct ProcessId
{
    ProcessId();   // 0x0000000144E2F3E0
    void* _unk0x00[1];
};
}
}
namespace bgs {
namespace protocol {
struct Header
{
    Header();   // 0x0000000144E32EB0
    void* _unk0x00[1];
};
}
}
extern char g_0000000149237710[];   // 0x0000000149237710
extern Object_144E2DB40_14* g_000000014B89A1A8;   // 0x000000014B89A1A8
extern Object_144E2DB40* g_000000014B89A1B0;   // 0x000000014B89A1B0
extern Object_144E2DB40_2* g_000000014B89A1B8;   // 0x000000014B89A1B8
extern Object_144E2DB40_4* g_000000014B89A1C0;   // 0x000000014B89A1C0
extern Object_144E2DB40_6* g_000000014B89A1C8;   // 0x000000014B89A1C8
extern Object_144E2DB40_8* g_000000014B89A1D0;   // 0x000000014B89A1D0
extern Object_144E2DB40_10* g_000000014B89A1D8;   // 0x000000014B89A1D8
extern Object_144E2DB40_12* g_000000014B89A1E0;   // 0x000000014B89A1E0
extern unsigned char g_000000014B89A2B4;   // 0x000000014B89A2B4
void sub_0000000143BC4DA0(int, int, void*);   // 0x0000000143BC4DA0
struct LogFinisher
{
    void operator=(Value_143BC5180&);   // 0x0000000143BC5780
};
bool sub_0000000143BC5BD0();   // 0x0000000143BC5BD0
bool sub_0000000143BC5BE0();   // 0x0000000143BC5BE0
void sub_0000000143BC5D80(void(*)());   // 0x0000000143BC5D80
void sub_0000000144E2DB40();   // 0x0000000144E2DB40
void* sub_0000000144E2E070(void*);   // 0x0000000144E2E070
void sub_0000000144E2E810(void*);   // 0x0000000144E2E810
void* sub_0000000144E2E820(void*);   // 0x0000000144E2E820
void sub_0000000144E2F3D0(void*);   // 0x0000000144E2F3D0
void sub_0000000144E2FEE0(void*);   // 0x0000000144E2FEE0
void* sub_0000000144E2FEF0(void*);   // 0x0000000144E2FEF0
void sub_0000000144E30AB0(void*);   // 0x0000000144E30AB0
void* sub_0000000144E30AE0(void*);   // 0x0000000144E30AE0
void sub_0000000144E31280(void*);   // 0x0000000144E31280
void* sub_0000000144E31290(void*);   // 0x0000000144E31290
void sub_0000000144E32110(void*);   // 0x0000000144E32110
void* sub_0000000144E32140(void*);   // 0x0000000144E32140
void sub_0000000144E32EA0(void*);   // 0x0000000144E32EA0
void sub_0000000144E35710(void*);   // 0x0000000144E35710
void sub_0000000144E35720(void*);   // 0x0000000144E35720
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto();   // 0x0000000144E863B0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmessage_5foptions_2eproto();   // 0x0000000144E986D0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmethod_5foptions_2eproto();   // 0x0000000144EEF220
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fservice_5foptions_2eproto();   // 0x0000000144EF32A0
void sub_0000000145699EA0(void*, int);   // 0x0000000145699EA0
void sub_00000001456D6E50(void*, void*);   // 0x00000001456D6E50

// 0x0000000144E2CE00
void sub_0000000144E2CE00()
{
    if (g_000000014B89A2B4)
    {
        return;
    }
    g_000000014B89A2B4 = 1;
    sub_0000000143BC5BD0() ? (void)0 : LogFinisher() = Value_143BC5180(3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_types.pb.cc", 263) << "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ";
    !sub_0000000143BC5BE0() ? (void)0 : LogFinisher() = Value_143BC5180(3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_types.pb.cc", 264) << "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ";
    sub_0000000143BC4DA0(0x1E9BF0, 0x1E9BF0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_types.pb.cc");
    protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto();
    protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmethod_5foptions_2eproto();
    protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmessage_5foptions_2eproto();
    protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fservice_5foptions_2eproto();
    sub_0000000145699EA0(g_0000000149237710, 0x4AA);
    sub_00000001456D6E50((void*)"bgs/low/pb/client/rpc_types.proto", (void*)sub_0000000144E35720);
    void* pLocal3 = operator new(24);
    g_000000014B89A1B0 = pLocal3 ? (Object_144E2DB40*)sub_0000000144E2E070(pLocal3) : 0;
    void* pLocal4 = operator new(40);
    g_000000014B89A1B8 = pLocal4 ? (Object_144E2DB40_2*)sub_0000000144E2E820(pLocal4) : 0;
    void* pLocal5 = operator new(32);
    g_000000014B89A1C0 = pLocal5 ? (Object_144E2DB40_4*)&((bgs::protocol::ProcessId*)pLocal5)->bgs::protocol::ProcessId::ProcessId() : 0;
    void* pLocal6 = operator new(40);
    g_000000014B89A1C8 = pLocal6 ? (Object_144E2DB40_6*)sub_0000000144E2FEF0(pLocal6) : 0;
    void* pLocal7 = operator new(24);
    g_000000014B89A1D0 = pLocal7 ? (Object_144E2DB40_8*)sub_0000000144E30AE0(pLocal7) : 0;
    void* pLocal8 = operator new(48);
    g_000000014B89A1D8 = pLocal8 ? (Object_144E2DB40_10*)sub_0000000144E31290(pLocal8) : 0;
    void* pLocal9 = operator new(48);
    g_000000014B89A1E0 = pLocal9 ? (Object_144E2DB40_12*)sub_0000000144E32140(pLocal9) : 0;
    void* pLocal10 = operator new(208);
    g_000000014B89A1A8 = pLocal10 ? (Object_144E2DB40_14*)&((bgs::protocol::Header*)pLocal10)->bgs::protocol::Header::Header() : 0;
    sub_0000000144E2E810(g_000000014B89A1B0);
    sub_0000000144E2F3D0(g_000000014B89A1B8);
    sub_0000000144E2FEE0(g_000000014B89A1C0);
    sub_0000000144E30AB0(g_000000014B89A1C8);
    sub_0000000144E31280(g_000000014B89A1D0);
    sub_0000000144E32110(g_000000014B89A1D8);
    sub_0000000144E32EA0(g_000000014B89A1E0);
    sub_0000000144E35710(g_000000014B89A1A8);
    sub_0000000143BC5D80((void(*)())sub_0000000144E2DB40);
}
