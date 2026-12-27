// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2ADD0;
struct Object_144A2ADD0_1;
struct Object_144A2ADD0_2;
struct Object_144ABE670;
struct Object_144A2ADD0_2
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};
struct Object_144A2ADD0_1
{
    char _unk0x00[0x10];
};
struct Object_144A2ADD0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

extern char g_000000014B896AB8[];   // 0x000000014B896AB8
extern char g_000000014B896AC0[];   // 0x000000014B896AC0
namespace google { namespace protobuf {
void ShutdownProtobufLibrary();   // 0x0000000143BC5C80
} }
void* sub_0000000144A2AF70();   // 0x0000000144A2AF70
void sub_0000000144A2B140();   // 0x0000000144A2B140
void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2F990(void*, void*);   // 0x0000000144A2F990
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A31280(void*, void*, void*);   // 0x0000000144A31280
bool sub_0000000144A35BA0(void*);   // 0x0000000144A35BA0
void sub_0000000144A39650(void*, void*);   // 0x0000000144A39650
void sub_0000000144A396C0(void*, void*);   // 0x0000000144A396C0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
void sub_0000000144ABE310();   // 0x0000000144ABE310
void sub_0000000144ABE460(int);   // 0x0000000144ABE460
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AE11C0();   // 0x0000000144AE11C0

// 0x0000000144A2ADD0
void sub_0000000144A2ADD0()
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144A2B160(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 773);
            Object_144A2ADD0 tLocal4;
            void* pLocal5 = sub_0000000144A2F5D0(&tLocal3, sub_0000000144A30EC0(&tLocal4, (void*)"event", (void*)"shutdown_called"));
            Object_144A2ADD0_1 tLocal6;
            void* pLocal7 = sub_0000000144A31280(&tLocal6, (void*)"method", (void*)"Shutdown");
            sub_0000000144A2F990(pLocal5, pLocal7);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    sub_0000000144A2B140();
    sub_0000000144AE11C0();
    if (((Object_144A2ADD0_2*)sub_0000000144A2AF70())->n2C)
        google::protobuf::ShutdownProtobufLibrary();
    if (sub_0000000144A35BA0(sub_0000000144A2AF70()))
    {
        sub_0000000144ABE460(sub_0000000144AC1CC0());
        sub_0000000144A396C0(g_000000014B896AC0, nullptr);
        sub_0000000144ABE310();
    }
    sub_0000000144A39650(g_000000014B896AB8, nullptr);
}
