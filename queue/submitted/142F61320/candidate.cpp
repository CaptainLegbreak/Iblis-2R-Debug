// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_141119BE0;
struct Object_14154FB50;
struct Object_142F5B050;
struct Object_142F5E9F0;
struct Object_142F66540;
struct Object_142F667D0;
struct Object_142F672A0;
struct Object_142F61320;
struct Object_142F61320_1;
struct Object_142F61320_2;
struct Object_142F61320_3;
struct Object_142F61320_4;
struct Object_142F61320_5;
struct Object_142F61320_6;
struct Object_142F61320_7;
struct Object_142F61320_8;
struct Object_142F61320_9;
struct Object_142F61320_10;
struct Object_142F61320
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    int nB8;                            // 0xB8
};
struct Object_142F61320_1
{
    void* _unk0x00[36];
};
struct Object_142F61320_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1DF];
    unsigned char n2B8;                 // 0x2B8
};
struct Object_142F61320_3
{
    long long _unk0x00[36];
};
struct Object_142F61320_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F61320_5
{
    void* _unk0x00[2];
};
struct Object_142F61320_6
{
    void* p00;                          // 0x00
};
struct Object_142F61320_7
{
    void* _unk0x00[2];
};
struct Object_142F61320_8
{
    unsigned char n00;                  // 0x00
};
struct Object_142F61320_9
{
    void* _unk0x00[5];
};
struct Object_142F61320_10
{
    void* _unk0x00[2];
};

struct Object_143071340
{
    unsigned char sub_0000000143071340(Buffer*);   // 0x0000000143071340
    void* _unk0x00[1];
};
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
void* sub_00000001412B22D0(void*, void*);   // 0x00000001412B22D0
bool sub_00000001415476D0(void*, void*);   // 0x00000001415476D0
void* sub_000000014154ACF0(void*);   // 0x000000014154ACF0
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142C7A920(void*, void*, unsigned char);   // 0x0000000142C7A920
void* sub_0000000142CE4470(void*);   // 0x0000000142CE4470
void* sub_0000000142CEF410(void*);   // 0x0000000142CEF410
void sub_0000000142CF5090(void*, void*);   // 0x0000000142CF5090
void* sub_0000000142CFDD20(void*);   // 0x0000000142CFDD20
void sub_0000000142F5B050(Object_142F5B050*);   // 0x0000000142F5B050
namespace ModelAsset { 
void Load(void*, int);   // 0x0000000142F5B160
}
void sub_0000000142F5E9F0(Object_142F5E9F0*, void*);   // 0x0000000142F5E9F0
void* sub_0000000142F60310(void*, void*, void*);   // 0x0000000142F60310
void sub_0000000142F604F0(void*, void*);   // 0x0000000142F604F0
void sub_0000000142F605A0(void*);   // 0x0000000142F605A0
void sub_0000000142F60AF0(void*);   // 0x0000000142F60AF0
void sub_0000000142F60B10(void*);   // 0x0000000142F60B10
void* sub_0000000142F60E70(void*, void*);   // 0x0000000142F60E70
void* sub_0000000142F60EE0(void*, void*);   // 0x0000000142F60EE0
void sub_0000000142F629E0(void*, void*, void*);   // 0x0000000142F629E0
void sub_0000000142F66540(Object_142F66540*, void*, unsigned char);   // 0x0000000142F66540
void sub_0000000142F667D0(Object_142F667D0*);   // 0x0000000142F667D0
void sub_0000000142F672A0(Object_142F672A0*, void*);   // 0x0000000142F672A0
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300

// 0x0000000142F61320
void sub_0000000142F61320(Object_142F61320* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350());
    void* pLocal2 = c_str(&pArg1->n00);
    void* pLocal3;
    sub_0000000142F629E0(pLocal1, &pLocal3, pLocal2);
    if (sub_00000001415476D0(&pLocal3, 0))
    {
        sub_0000000141066900(&pLocal3);
        return;
    }
    void* pLocal4 = c_str(&pArg1->n00);
    void* pLocal5 = sub_000000014049AB90(sub_000000014049A420(pArg2));
    sub_0000000143700300(pLocal5, pLocal4, (void*)"ModelAsset");
    Object_142F61320_1 tLocal6;
    sub_0000000142F604F0(&tLocal6, &((Object_142F61320_2*)sub_000000014110FCC0(&pLocal3))->n2B8);
    Object_142F61320_3 tLocal7;
    sub_0000000142F605A0(&tLocal7);
    void* pLocal8 = &tLocal6;
    Object_142F61320_4* pLocal9 = (Object_142F61320_4*)sub_0000000142CE4470(pLocal8);
    void* pLocal10 = sub_0000000142CEF410(pLocal8);
    for (; pLocal9 != pLocal10; pLocal9 = (Object_142F61320_4*)(&pLocal9->n08))
    {
        void* pLocal11 = pLocal9->p00;
        sub_0000000142CF5090(&tLocal7, sub_000000014154ACF0(pLocal11));
        sub_0000000142F667D0((Object_142F667D0*)pLocal11);
    }
    void* pLocal12 = sub_000000014110FCC0(&pLocal3);
    sub_000000014154FB50((Object_14154FB50*)pLocal12, 3);
    sub_0000000142F5B050((Object_142F5B050*)sub_000000014110FCC0(&pLocal3));
    void* pLocal13 = &((Object_142F61320_2*)sub_000000014110FCC0(&pLocal3))->nD8;
    Object_142F61320_5 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = sub_000000014052F3F0(pLocal14, pArg2);
    ((Object_143071340*)pLocal13)->sub_0000000143071340((Buffer*)pLocal16);
    void* pLocal17 = sub_000000014110FCC0(&pLocal3);
    int nLocal18 = pArg1->nB8;
    ModelAsset::Load(pLocal17, nLocal18);
    void* pLocal19 = sub_000000014110FCC0(&pLocal3);
    sub_000000014154FB50((Object_14154FB50*)pLocal19, 4);
    unsigned long long nLocal20 = 0;
    for (; (void*)nLocal20 < sub_0000000142CFDD20(&tLocal6); ++nLocal20)
    {
        void* pLocal21 = ((Object_142F61320_6*)sub_0000000142F60E70(&tLocal6, (void*)nLocal20))->p00;
        sub_0000000142F66540((Object_142F66540*)pLocal21, &pLocal3, 0);
        Object_142F61320_7 tLocal22;
        sub_00000001412B22D0(&tLocal22, sub_0000000142F60EE0(&tLocal7, (void*)nLocal20));
        if (sub_000000014106B340(&tLocal22))
        {
            sub_0000000142F672A0((Object_142F672A0*)pLocal21, &tLocal22);
        }
        sub_0000000141066BE0(&tLocal22);
    }
    void* pLocal23 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_142F61320_8 tLocal25 = {};
    Object_142F61320_9 tLocal26;
    void* pLocal24 = sub_0000000142C7A920(pLocal23, &tLocal26, tLocal25.n00);
    Object_142F61320_10 tLocal28;
    void* pLocal27 = &tLocal28;
    void* pLocal29 = sub_0000000142F60310(pLocal27, &pLocal23, &pLocal3);
    sub_0000000142F5E9F0((Object_142F5E9F0*)pLocal24, pLocal29);
    sub_000000014033CA50((void*)"[Game] Reloaded Model: %s\n", c_str(&pArg1->n00));
    sub_0000000142F60B10(&tLocal7);
    sub_0000000142F60AF0(&tLocal6);
    sub_0000000141066900(&pLocal3);
}
