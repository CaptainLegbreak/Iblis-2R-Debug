// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141064CA0;
struct Object_141499830;
struct Object_141499830_2;
struct UNIT;
struct Object_141495270;
struct Object_141495270_1;
struct Object_141495270
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned int n40;                   // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x8B];
};
struct Object_141495270_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
float sub_0000000141420D70(void*, void*, int);   // 0x0000000141420D70
unsigned char sub_0000000141499830(Object_141499830*, unsigned int, Object_141499830_2*);   // 0x0000000141499830
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_0000000142FC4AC0(void*, int, void*, void*, float, float, unsigned char);   // 0x0000000142FC4AC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141495270
void sub_0000000141495270(void* pArg1, int nArg2)
{
    Object_141495270 tLocal1;
    sub_0000000141061040(&tLocal1.n40);
    void* pLocal2 = sub_000000014113E6F0(nArg2);
    tLocal1.p10 = sub_00000001406E6670(pArg1);
    if (sub_0000000141499830((Object_141499830*)tLocal1.p10, 0, (Object_141499830_2*)(&tLocal1.n40)) && pLocal2)
    {
        void* pLocal3 = sub_00000001416F7360(EntitySystem::GetInstance());
        void* pLocal4 = sub_000000014105EC30(pLocal3, nArg2);
        if (pLocal4)
        {
            sub_0000000141064CA0((Object_141064CA0*)(&tLocal1));
            tLocal1.n00 = 3;
            tLocal1.p08 = (void*)(unsigned long long)tLocal1.n40;
            sub_0000000140AEEEB0((UNIT*)pLocal2, sub_000000014054A2F0((UNIT*)pLocal2, 0), &tLocal1.n04, -1, 1);
            sub_00000001410630C0(&tLocal1.n20, 0);
            Object_141495270_1* pLocal5 = (Object_141495270_1*)sub_000000014128E060(pLocal3, nArg2);
            if (pLocal5)
            {
                tLocal1.p18 = &pLocal5->nC8;
                ((Class_1410686D0*)(&tLocal1.n20))->operator=(sub_00000001413ED410(tLocal1.p18, &tLocal1.n30));
                ((SharedRef_140679190*)(&tLocal1.n30))->SharedRef_140679190::~SharedRef_140679190();
            }
            float fLocal6 = sub_0000000141420D70(pLocal2, pLocal3, nArg2);
            unsigned char nLocal7 = (unsigned char)sub_0000000142FC4AC0(pLocal4, nArg2, &tLocal1.n20, &tLocal1, fLocal6, 0.0f, 0);
            if (false)
            {
                sub_0000000140BBFFF0(&nLocal7);
            }
            if (!nLocal7)
            {
                LogWrite("AnimationEventHandler", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_animation_events.cpp", 290, "Failed to start animation state '%s'.", &tLocal1.n44);
            }
            ((SharedRef_140679190*)(&tLocal1.n20))->SharedRef_140679190::~SharedRef_140679190();
        }
    }
    sub_0000000141066AE0(pArg1);
}
