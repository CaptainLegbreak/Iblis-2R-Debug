// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406E2270;
struct Object_1406E2270_1;
struct Object_1406CBEB0;
struct Object_1406CBEB0_1;
struct Object_1406CBEB0_2;
struct Object_1406CBEB0_3;
struct Object_1406CBEB0_4;
struct Object_1406CBEB0_5;
struct Object_1406CBEB0_6;
struct Object_1406CBEB0_7;
struct Object_1406CBEB0
{
    long long _unk0x00[2];
};
struct Object_1406CBEB0_1
{
    long long _unk0x00[3];
};
struct Object_1406CBEB0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1406CBEB0_3
{
    void* _unk0x00[4];
};
struct Object_1406CBEB0_4
{
    void* _unk0x00[3];
};
struct Object_1406CBEB0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1406CBEB0_6
{
    void* _unk0x00[4];
};
struct Object_1406CBEB0_7
{
    void* _unk0x00[3];
};

struct Static_1404268D0
{
    Static_1404268D0(int);   // 0x00000001404268D0
    void* _unk0x00[1];
};
struct Optional_140173600
{
    ~Optional_140173600();   // 0x00000001406E4A50
    void* _unk0x00[1];
};
int sub_00000001406C9C90(void*);   // 0x00000001406C9C90
void* sub_00000001406CBD00(void*);   // 0x00000001406CBD00
namespace View_140173600 { 
void Each(void*, void*);   // 0x00000001406DA710
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_00000001406DA7F0(void*, void*);   // 0x00000001406DA7F0
void* sub_00000001406E1E70(void*, void*, unsigned char);   // 0x00000001406E1E70
void* sub_00000001406E1EE0(void*, void*, unsigned char);   // 0x00000001406E1EE0
void* sub_00000001406E2210(void*, void*);   // 0x00000001406E2210
void* sub_00000001406E2270(Object_1406E2270*, void*, Object_1406E2270_1*);   // 0x00000001406E2270
void sub_00000001406E4700(void*);   // 0x00000001406E4700
bool sub_00000001406EC390(void*);   // 0x00000001406EC390
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001406CBEB0
void sub_00000001406CBEB0()
{
    Object_1406CBEB0 tLocal1;
    sub_00000001406CBD00(&tLocal1);
    if (!sub_00000001406EC390(&tLocal1))
    {
        ((Optional_140173600*)(&tLocal1))->Optional_140173600::~Optional_140173600();
        return;
    }
    static Static_1404268D0 s_t149E8B430(sub_00000001406C9C90(0));
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1406CBEB0_1 tLocal3;
    sub_00000001406E2270((Object_1406E2270*)(&tLocal3), &tLocal1, (Object_1406E2270_1*)(&pLocal2));
    Object_1406CBEB0_2 tLocal5 = {};
    Object_1406CBEB0_3 tLocal6;
    void* pLocal4 = sub_00000001406E1E70(pLocal2, &tLocal6, tLocal5.n00);
    Object_1406CBEB0_4 tLocal8;
    void* pLocal7 = &tLocal8;
    void* pLocal9 = sub_00000001406E2210(pLocal7, &tLocal3);
    View_140173600::Each(pLocal4, pLocal9);
    Object_1406CBEB0_5 tLocal11 = {};
    Object_1406CBEB0_6 tLocal12;
    void* pLocal10 = sub_00000001406E1EE0(pLocal2, &tLocal12, tLocal11.n00);
    Object_1406CBEB0_7 tLocal14;
    void* pLocal13 = &tLocal14;
    void* pLocal15 = sub_00000001406E2210(pLocal13, &tLocal3);
    sub_00000001406DA7F0(pLocal10, pLocal15);
    sub_00000001406E4700(&tLocal3);
    ((Optional_140173600*)(&tLocal1))->Optional_140173600::~Optional_140173600();
}
