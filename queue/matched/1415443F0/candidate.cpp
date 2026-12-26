// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14154ACD0;
struct Object_1415443F0;
struct Object_1415443F0_1;
struct Object_1415443F0_2;
struct Object_1415443F0_3;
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
struct Object_1415443F0
{
    void* _unk0x00[3];
};
struct Object_1415443F0_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};
struct Object_1415443F0_2
{
    void* p00;                          // 0x00
};
struct Object_1415443F0_3
{
    long long _unk0x00[32];
};

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
extern char g_0000000145F69350[];   // 0x0000000145F69350
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_000000014128D7F0(void*, int);   // 0x000000014128D7F0
void* sub_00000001412AEC20(void*, void*);   // 0x00000001412AEC20
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void* sub_00000001412CFC50(void*, void*);   // 0x00000001412CFC50
bool sub_0000000141384130(void*);   // 0x0000000141384130
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
void* sub_000000014152D000(void*, void*);   // 0x000000014152D000
bool sub_0000000141547720(void*, void*);   // 0x0000000141547720
bool sub_0000000141547770(void*, void*);   // 0x0000000141547770
void* sub_00000001415489D0(void*, void*, void*, int);   // 0x00000001415489D0
void sub_0000000141549110(void*, void*, void*);   // 0x0000000141549110
void* sub_000000014154ACD0(Object_14154ACD0*);   // 0x000000014154ACD0
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace D2PhysicsCloth { void* GetClothAssetFromComponents(void* pArg1, void* pArg2, int nArg3); }
// 0x00000001415443F0
void* D2PhysicsCloth::GetClothAssetFromComponents(void* pArg1, void* pArg2, int nArg3)
{
    Object_1415443F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F69350, 1);
    void* pLocal2;
    sub_00000001414C0B70(&pLocal2, 0);
    Object_1415443F0_1* pLocal3 = (Object_1415443F0_1*)sub_000000014128D7F0(pArg2, nArg3);
    if (pLocal3)
    {
        sub_000000014152D000(&pLocal2, &pLocal3->nB0);
    }
    if (sub_0000000141547720(&pLocal2, 0))
    {
        Object_1415443F0_2* pLocal4 = (Object_1415443F0_2*)sub_0000000140672C60(pArg2, nArg3);
        if (pLocal4)
        {
            void* pLocal5;
            ((Value_141549BC0*)(&pLocal5))->Value_141549BC0::Value_141549BC0((void*)&(pLocal4->p00 ? *(const Value_141549BC0*)(void*)&(const Value_141549BC0&)Value_141549BC0(sub_0000000141119BC0(pLocal4->p00)) : *(const Value_141549BC0*)(void*)&(const Value_141104E90&)Value_141104E90(0)));
            if (sub_0000000141384130(&pLocal5))
            {
                Object_1415443F0_3 tLocal6;
                sub_0000000141549110(&tLocal6, c_str(sub_0000000141119B50(sub_000000014110FCC0(&pLocal5))), (void*)".cloth");
                if (sub_00000001419A8ED0(&tLocal6))
                {
                    void* pLocal7 = sub_000000014154ACD0((Object_14154ACD0*)sub_000000014149D1E0());
                    void* pLocal8;
                    sub_00000001412CFC50(&pLocal2, sub_00000001415489D0(pLocal7, &pLocal8, &tLocal6, 1));
                    sub_00000001412C77A0(&pLocal8);
                }
                else
                {
                    LogWrite("PhysicsCloth", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsCloth.cpp", 59, "Missing cloth asset %s!", &tLocal6);
                }
            }
            ((sub_000000014316CA30_Value*)(&pLocal5))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        }
        if (sub_0000000141547770(&pLocal2, 0) && pLocal3)
        {
            sub_000000014152D000(&pLocal3->nB0, &pLocal2);
        }
    }
    sub_00000001412AEC20(pArg1, &pLocal2);
    sub_00000001412C77A0(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
