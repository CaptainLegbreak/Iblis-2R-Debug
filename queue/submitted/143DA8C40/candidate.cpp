// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DA9380;
struct Object_14487E6B0;
struct Object_1448B3AE0;
struct Object_143DA8C40;
struct Object_143DA8C40_1;
struct Object_143DA8C40_2;
struct Object_143DA8C40_3;
struct Object_143DA8C40
{
    void* _unk0x00[2];
};
struct Object_143DA8C40_1
{
    void* _unk0x00[3];
};
struct Object_143DA8C40_2
{
    long long _unk0x00[5];
};
struct Object_143DA8C40_3
{
    char _unk0x00[0x50CC98];
    unsigned char n50CC98;              // 0x50CC98
    char _unk0x50CC99[0x2F];
    unsigned short n50CCC8;             // 0x50CCC8
};

extern char g_00000001486A19A5[];   // 0x00000001486A19A5
extern char g_00000001486A19A6[];   // 0x00000001486A19A6
extern char g_00000001486B4918[];   // 0x00000001486B4918
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000143D133A0(void*);   // 0x0000000143D133A0
void sub_0000000143DA9380(Object_143DA9380*, int, int);   // 0x0000000143DA9380
void sub_0000000143DAE0B0(void*, void*);   // 0x0000000143DAE0B0
void* sub_0000000143DB1AC0(void*, void*, void*, void*, void*);   // 0x0000000143DB1AC0
void* sub_000000014487E6B0(Object_14487E6B0*);   // 0x000000014487E6B0
bool sub_00000001448B3AE0(Object_1448B3AE0*, void*, unsigned short, unsigned char, void*);   // 0x00000001448B3AE0
bool sub_00000001448B3BD0(void*);   // 0x00000001448B3BD0
// iblis: differs the object is seen here through a placeholder type of this unit

namespace D2BackendServices { namespace BGS { namespace BGSInterface {
// 0x0000000143DA8C40
void Connect_143DA8C40(Object_143DA8C40_3* pArg1)
{
    Object_143DA8C40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001486B4918, 1);
    void* pLocal2 = sub_000000014487E6B0((Object_14487E6B0*)pArg1);
    if (!sub_00000001448B3BD0(pLocal2))
    {
        Object_143DA8C40_1 tLocal4;
        void* pLocal3 = &tLocal4;
        void* pLocal5 = pArg1;
        void* pLocal6 = (void*)sub_0000000143DA9380;
        Object_143DA8C40_2 tLocal7;
        sub_0000000143DAE0B0(&tLocal7, sub_0000000143DB1AC0(pLocal3, &pLocal6, &pLocal5, g_00000001486A19A5, g_00000001486A19A6));
        sub_00000001448B3AE0((Object_1448B3AE0*)pLocal2, &pArg1->n50CC98, pArg1->n50CCC8, 1, &tLocal7);
        sub_0000000143D133A0(&tLocal7);
    }
    sub_000000014033AAB0(&tLocal1);
}
}}}
