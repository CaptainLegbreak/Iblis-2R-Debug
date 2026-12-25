// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D05B60;
struct sub_0000000143CA1600_Record;
struct Object_143C645F0;
struct Object_143C645F0_1;
struct Object_143C645F0
{
    void* _unk0x00[2];
};
struct Object_143C645F0_1
{
    char _unk0x00[0x50D230];
    unsigned char n50D230;              // at 0x50D230
};

extern char g_00000001485147F8[];   // 0x00000001485147F8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D05B60(Object_143D05B60*);   // 0x0000000143D05B60

namespace D2BackendServices { namespace D2GameService {
// 0x0000000143C645F0
void Update_143C645F0()
{
    Object_143C645F0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001485147F8, 1);
    sub_0000000143D05B60((Object_143D05B60*)(&((Object_143C645F0_1*)sub_0000000143CA1600())->n50D230));
    sub_000000014033AAB0(&tLocal1);
}
}}
