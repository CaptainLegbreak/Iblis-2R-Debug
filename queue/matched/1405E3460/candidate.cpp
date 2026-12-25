// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055F7C0;
struct Object_1405E3460;
struct Object_1405E3460
{
    void* _unk0x00[3];
};

extern char g_0000000145C3DC68[];   // 0x0000000145C3DC68
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BB810(Object_14055F7C0*);   // 0x00000001415BB810

// 0x00000001405E3460
int ProcessBNETMsgs()
{
    Object_1405E3460 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C3DC68, 1);
    sub_00000001415BB810((Object_14055F7C0*)sub_00000001415BA5F0());
    int nLocal2 = 1;
    sub_000000014033AAB0(&tLocal1);
    return nLocal2;
}
