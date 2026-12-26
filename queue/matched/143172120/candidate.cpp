// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14106F570;
struct Object_1414CBAE0;
struct Object_143172120;
struct Object_143172120
{
    void* _unk0x00[2];
};

struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
extern char g_0000000147F18180[];   // 0x0000000147F18180
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0

namespace PopcornMaterialCacheEntry { void* LoadTexture(void* pArg1, void* pArg2, void* pArg3); }
// 0x0000000143172120
void* PopcornMaterialCacheEntry::LoadTexture(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143172120 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147F18180, 1);
    if (sub_00000001414CBAE0((Object_1414CBAE0*)pArg3))
    {
        void* pLocal2 = sub_000000014038F960();
        void* pLocal3 = sub_00000001414CBAE0((Object_1414CBAE0*)pArg3);
        void* pLocal4;
        FindOrLoadTexture(pLocal2, &pLocal4, pLocal3);
        if (!sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pLocal4)))
        {
            sub_0000000142C86FC0(pArg2, 0);
            ((Temp_1410668D0*)(&pLocal4))->Temp_1410668D0::~Temp_1410668D0();
            sub_000000014033AAB0(&tLocal1);
            ((SharedRef_140E89FC0*)pArg3)->SharedRef_140E89FC0::~SharedRef_140E89FC0();
            return pArg2;
        }
        sub_00000001412AEB50(pArg2, &pLocal4);
        ((Temp_1410668D0*)(&pLocal4))->Temp_1410668D0::~Temp_1410668D0();
        sub_000000014033AAB0(&tLocal1);
        ((SharedRef_140E89FC0*)pArg3)->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        return pArg2;
    }
    else
    {
        sub_0000000142C86FC0(pArg2, 0);
        sub_000000014033AAB0(&tLocal1);
        ((SharedRef_140E89FC0*)pArg3)->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        return pArg2;
    }
    sub_000000014033AAB0(&tLocal1);
    ((SharedRef_140E89FC0*)pArg3)->SharedRef_140E89FC0::~SharedRef_140E89FC0();
}
