// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct PopcornAsset;
struct Object_142FDFD00;
struct Object_142FDFD00_1;
struct Object_142FDFD00_2;
struct Object_142FDFD00_3;
struct Value_141549BC0
{
    Value_141549BC0(void*);   // 0x0000000141549BC0
    // iblis: differs a constructor
    ~Value_141549BC0();   // 0x0000000141066900
    // iblis: differs a destructor
    void* _unk0x00[1];
};
struct Value_141104E90
{
    Value_141104E90(void*);   // 0x0000000141104E90
    // iblis: differs a constructor
    ~Value_141104E90();   // 0x0000000141066900
    // iblis: differs a destructor
    void* _unk0x00[1];
};
struct Object_142FDFD00
{
    unsigned char n00;                  // 0x00
};
struct Object_142FDFD00_1
{
    void* p00;                          // 0x00
};
struct Object_142FDFD00_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};
struct Object_142FDFD00_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000141A72100
    void* _unk0x00[1];
};
struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000141062640(void*, void*);   // 0x0000000141062640
void* sub_000000014108F450(void*, void*, unsigned char);   // 0x000000014108F450
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_00000001412D3C30(void**, void*);   // 0x00000001412D3C30
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000141A3B810(void*, void*, int);   // 0x0000000141A3B810
void* sub_0000000141A73540(void*);   // 0x0000000141A73540
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
bool SetEffect(PopcornAsset*, void*, void*);   // 0x0000000142FE03B0
void Unload(PopcornAsset*, unsigned char);   // 0x0000000142FE0BB0
void* LoadParticleEffect(void*, void*, void*, void*);   // 0x0000000142FE11E0
void sub_0000000142FE29D0(void*, void*);   // 0x0000000142FE29D0
void* sub_0000000142FE2EC0(void*, void*);   // 0x0000000142FE2EC0

// 0x0000000142FDFD00
void sub_0000000142FDFD00(Object_142FDFD00_2* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_142FDFD00 tLocal3 = {};
    void* pLocal4;
    void* pLocal2 = sub_000000014108F450(pLocal1, &pLocal4, tLocal3.n00);
    void* pLocal6;
    void* pLocal5 = ((Object_142FDFD00_1*)sub_0000000142FE2EC0(&pLocal6, pArg1))->p00;
    sub_0000000142FE29D0(pLocal2, pLocal5);
    int nLocal7 = (int)(long long)sub_000000014033EFC0(sub_0000000141119B50(pArg1));
    void* pLocal8 = c_str(sub_0000000141119B50(pArg1));
    void* pLocal9;
    sub_0000000141A3B810(&pLocal9, pLocal8, nLocal7);
    Object_142FDFD00_3* pLocal10 = 0;
    void* pLocal11 = &pArg1->nD8;
    if (sub_00000001412D3C30((void**)pLocal11, 0))
    {
        pLocal10 = (Object_142FDFD00_3*)sub_0000000142E0C020(sub_0000000141A73540(&pArg1->nD8));
        Unload((PopcornAsset*)pArg1, 1);
    }
    void* pLocal12;
    LoadParticleEffect(&pLocal12, &pLocal9, 0, 0);
    void* pLocal14;
    void* pLocal13 = &pLocal14;
    SetEffect((PopcornAsset*)pArg1, &pLocal12, sub_0000000141062640(pLocal13, (void*)&(pLocal10 ? *(const Value_141549BC0*)(void*)&(const Value_141549BC0&)Value_141549BC0(&pLocal10->n08) : *(const Value_141549BC0*)(void*)&(const Value_141104E90&)Value_141104E90(0))));
    sub_000000014033CA50((void*)"[Game] Reloaded VFX: %s\n", c_str(sub_0000000141119B50(pArg1)));
    ((SharedRef_1407E4300*)(&pLocal12))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((SharedRef_140E89FC0*)(&pLocal9))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
}
