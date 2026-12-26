// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_14113DD30_2;
struct Object_14143CB40;
struct Object_14143D7A0;
struct Object_14143FB60;
struct Object_14143FB60_1;
struct Object_14143FD60;
struct Temp;
struct UNIT;
struct Object_14143E280;
struct Object_14143E280_1;
struct Object_14143E280_2;
struct Object_14143E280_3;
struct Object_14143E280_3;
struct Object_14143E280_3;
struct Object_14143E280_6;
struct Object_14143E280_7;
struct Temp { void* p; };   // eight bytes passed as an object
struct Handle_14143D110
{
    void* p00;
};
struct Object_14143E280
{
    void* p00;                          // 0x00
    Object_14143E280_1* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    Object_14143E280_7* p28;            // 0x28
};
struct Object_14143E280_1
{
    void* p00;                          // 0x00
};
struct Object_14143E280_2
{
    void* _unk0x00[2];
};
struct Object_14143E280_3
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_14143E280_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
};
struct Object_14143E280_7
{
    void* p00;                          // 0x00
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern float g_000000014AAC3DF4;   // 0x000000014AAC3DF4
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void sub_000000014101E810(void*);   // 0x000000014101E810
Object_14143E280_3 sub_000000014101FBF0(Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
// iblis: differs it hands back a struct
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_000000014119C960(void*, void*);   // 0x000000014119C960
Object_14143E280_3 sub_0000000141436970(void*, void*, void*, int);   // 0x0000000141436970
// iblis: differs it hands back a struct
unsigned char sub_0000000141438330(UNIT*, void*, UNIT*, void*);   // 0x0000000141438330
void* sub_000000014143CB40(Object_14143CB40*, Object_14143CB40*, Handle_14143D110);   // 0x000000014143CB40
// iblis: differs eight bytes passed as an object
void sub_000000014143D110(void*, void*);   // 0x000000014143D110
void* sub_000000014143D7A0(Object_14143D7A0*);   // 0x000000014143D7A0
float sub_000000014143FB60(Object_14143FB60*, Object_14143FB60_1*);   // 0x000000014143FB60
Object_14143E280_3 sub_000000014143FD60(Object_14143FD60*);   // 0x000000014143FD60
// iblis: differs it hands back a struct
void* sub_000000014143FE50(void*);   // 0x000000014143FE50
void* sub_000000014143FE90(void*);   // 0x000000014143FE90
void* sub_0000000141440000(void*);   // 0x0000000141440000
void sub_0000000141440170(void*, void*);   // 0x0000000141440170
void* sub_00000001414406B0(void*);   // 0x00000001414406B0

// 0x000000014143E280
void sub_000000014143E280(Object_14143E280* pArg1, void* pArg2)
{
    if (sub_00000001414406B0(pArg1->p00) < sub_000000014143FE90(pArg1->p00))
    {
        void* pLocal1 = pArg1->p08->p00;
        Object_14143E280_2 tLocal2;
        sub_000000014113DD30(pLocal1, &tLocal2, (Object_14113DD30_2*)pArg2, 1, 0);
        if (sub_000000014067AF70(&tLocal2))
        {
            Handle_14143D110 tLocal3;
            sub_000000014143D110(&tLocal3, &tLocal2);
            if (sub_000000014143CB40((Object_14143CB40*)sub_000000014143FE50(pArg1->p00), (Object_14143CB40*)sub_0000000141440000(pArg1->p00), tLocal3) == sub_0000000141440000(pArg1->p00))
            {
                Object_14143E280_3 tLocal5 = sub_0000000141436970(pArg2, pArg1->p10, &tLocal2, 0);
                Object_14143E280_3 tLocal6;
                tLocal6 = tLocal5;
                tLocal6.f04 = 0.0f;
                if (sub_000000014143FB60((Object_14143FB60*)pArg1->p18, (Object_14143FB60_1*)&(const Object_14143E280_3&)sub_000000014143FD60((Object_14143FD60*)&(const Object_14143E280_3&)sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal6), (Object_14101FBF0_2*)pArg1->p20))) > g_000000014AAC3DF4)
                {
                    Object_14143E280_6 tLocal7;
                    sub_000000014143D7A0((Object_14143D7A0*)(&tLocal7));
                    sub_000000014119C960(&tLocal7, &tLocal2);
                    *(Object_14143E280_3*)(&tLocal7.n20) = tLocal5;
                    tLocal7.n2C = sub_0000000141438330((UNIT*)pArg2, &tLocal2, (UNIT*)pArg1->p28->p00, pArg1->p10);
                    void* pLocal8 = pArg1->p00;
                    sub_0000000141440170(pLocal8, &tLocal7);
                    sub_000000014101E810(&tLocal7);
                }
            }
        }
        ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
    }
}
