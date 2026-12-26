// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140675AB0;
struct Object_140680A10;
struct Object_1413AD830;
struct Object_142EB5400;
struct Object_142EB5450;
struct Object_142EB55D0;
struct Object_142FC2C50;
struct Object_142FC2E70;
struct UNIT;
struct UnitTranslationLayer;
struct Object_1411471E0;
struct Object_1411471E0_1;
struct Object_1411471E0_2;
struct Object_1411471E0_3;
struct Object_1411471E0_4;
struct Handle_1411471E0
{
    Handle_1411471E0(const Handle_1411471E0&);   // 0x0000000140675AB0
    // iblis: differs a constructor
    ~Handle_1411471E0();   // 0x0000000140679190
    // iblis: differs a destructor
    Handle_1411471E0& operator=(Handle_1411471E0&&);   // 0x00000001410686D0
    // iblis: differs an operator
    void* operator->() const;   // 0x000000014067B010
    // iblis: differs an operator
    void* _unk0x00[2];
};
struct Transform_1411471E0
{
    long long _unk0x00[12];
};
struct UnitTranslationLayer
{
    Handle_1411471E0 ReinstanceUnit(UNIT*, Handle_1411471E0, Transform_1411471E0);   // 0x0000000141141D30
    // iblis: differs a member function, with its objects by value
    Transform_1411471E0 sub_000000014114E080(UNIT*);   // 0x000000014114E080
    // iblis: differs a member function
    void sub_00000001411476C0(Handle_1411471E0, UNIT*, void*, bool);   // 0x00000001411476C0
    // iblis: differs a member function
    void sub_00000001411471E0(Handle_1411471E0 tEntity, UNIT* hUnit, void* pRegistry, int nMode, int nOldMode);
};
struct Object_1411471E0
{
    Object_1411471E0() = default;
    Object_1411471E0(int, int, int);
    long long _unk0x00[12];
};
struct Object_1411471E0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_000000014039A770(void*);   // 0x000000014039A770
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* Object_140675AB0(void*, void*);   // 0x0000000140675AB0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void* sub_0000000140711A00(void*);   // 0x0000000140711A00
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_00000001413AD830(Object_1413AD830*);   // 0x00000001413AD830
float sub_0000000142EB5400(Object_142EB5400*);   // 0x0000000142EB5400
void sub_0000000142EB5450(Object_142EB5450*, float);   // 0x0000000142EB5450
void sub_0000000142EB55D0(Object_142EB55D0*, int);   // 0x0000000142EB55D0
int sub_0000000142EB5610(void*);   // 0x0000000142EB5610
float sub_0000000142EB5650(void*);   // 0x0000000142EB5650
float sub_0000000142FC2E70(Object_142FC2E70*, int, int);   // 0x0000000142FC2E70
int sub_0000000142FC2F10(void*, int);   // 0x0000000142FC2F10
int sub_0000000142FC2F90(Object_142FC2C50*, int, int);   // 0x0000000142FC2F90

// 0x00000001411471E0
void UnitTranslationLayer::sub_00000001411471E0(Handle_1411471E0 tEntity, UNIT* hUnit, void* pRegistry, int nMode, int nOldMode)
{
    bool nLocal1 = 0;
    int nLocal2 = UnitGetType(hUnit);
    switch (nLocal2)
    {
    case 0:
    {
        nLocal1 = nMode == 17;
        break;
    }
    case 1:
    {
        nLocal1 = nMode == 12;
    }
    }
    if (nLocal1 && nMode != nOldMode && sub_00000001410495A0(&tEntity, 0))
    {
        tEntity = ReinstanceUnit(hUnit, tEntity, sub_000000014114E080(hUnit));
    }
    if (UnitIsDead(hUnit))
    {
        void* pLocal9 = sub_000000014039A770(hUnit);
        if (pLocal9 && StatsGetState_1409D1C80(pLocal9, 143))
        {
            void* pLocal10 = sub_0000000140711A00(sub_0000000140A2E750());
            void* pLocal11 = pLocal9;
            sub_00000001403A8B00(pLocal10, &pLocal11);
        }
    }
    bool nLocal12 = 0;
    switch (nLocal2)
    {
    case 0:
    {
        nLocal12 = nMode == 18 && nOldMode == 1;
        break;
    }
    case 1:
    {
        nLocal12 = nMode == 14 && nOldMode == 1;
    }
    }
    if (nLocal12)
    {
        int nLocal13 = sub_0000000140680A10((Object_140680A10*)tEntity.operator->());
        Object_1411471E0_4* pLocal14 = (Object_1411471E0_4*)sub_00000001406E0F70(pRegistry, nLocal13);
        if (pLocal14)
        {
            void* pLocal15 = sub_000000014105EC30(pRegistry, nLocal13);
            if (pLocal15)
            {
                void* pLocal16 = sub_0000000141384790(sub_000000014106F6C0(pLocal15));
                int nLocal17 = sub_0000000142FC2F90((Object_142FC2C50*)pLocal16, 151, 0);
                if (sub_00000001413AD830((Object_1413AD830*)pLocal15) == nLocal17)
                {
                    void* pLocal18 = &pLocal14->n08;
                    sub_0000000142EB55D0((Object_142EB55D0*)pLocal18, sub_0000000142EB5610(&pLocal14->n08) + 1);
                    void* pLocal19 = sub_0000000141384790(sub_000000014106F6C0(pLocal15));
                    void* pLocal20 = sub_0000000141384790(sub_000000014106F6C0(pLocal15));
                    int nLocal21 = sub_0000000142FC2F10(pLocal20, nOldMode);
                    int nLocal22 = sub_00000001413AD830((Object_1413AD830*)pLocal15);
                    float fLocal23 = sub_0000000142FC2E70((Object_142FC2E70*)pLocal19, nLocal22, nLocal21);
                    if (sub_0000000142EB5650(&pLocal14->n08) > fLocal23)
                    {
                        void* pLocal24 = &pLocal14->n08;
                        sub_0000000142EB5450((Object_142EB5450*)pLocal24, 1.5f * sub_0000000142EB5400((Object_142EB5400*)(&pLocal14->n08)));
                    }
                }
            }
        }
    }
    sub_00000001411476C0(tEntity, hUnit, pRegistry, false);
}
