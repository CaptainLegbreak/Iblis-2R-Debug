// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2DynamicPathStrc;
struct Object_14039C920;
struct Object_1403A72B0;
struct Object_1404760B0;
struct Object_1406426B0;
struct UNIT;
struct Object_14039C920
{
    void* _unk0x00[1];
    Object_1406426B0* p08;                  // 0x08
    void* p10;                              // 0x10
    D2DynamicPathStrc* p18;                 // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_1404760B0
{
    void* _unk0x00[6];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368140(int, unsigned char, unsigned char);   // 0x0000000140368140
// iblis: differs the types here are placeholders, and the code is the same
void common_end_thread(int);   // 0x00000001403681F0
// iblis: differs its verified types are not declared in this unit
void sub_000000014039CD70(int, void*);   // 0x000000014039CD70
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* sub_00000001403A72D0(void*);   // 0x00000001403A72D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void sub_00000001404038D0();   // 0x00000001404038D0
void sub_0000000140403B20();   // 0x0000000140403B20
void* sub_000000014046D8F0(Object_1404760B0*, void*);   // 0x000000014046D8F0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051E310(void*, int);   // 0x000000014051E310
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014051E4A0(void*, int);   // 0x000000014051E4A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140641E80(void*, void*);   // 0x0000000140641E80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406426B0(Object_1406426B0*);   // 0x00000001406426B0
void* sub_0000000140642760();   // 0x0000000140642760
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* sub_00000001409FC590(UNIT*);   // 0x00000001409FC590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014039C920
void sub_000000014039C920(UNIT* pArg1, unsigned char nArg2)
{
    int nLocal1 = sub_0000000140367E00();
    Object_14039C920 tLocal2;
    if (!nArg2 && UnitGetControl(nLocal1))
    {
        sub_0000000140403B20();
        tLocal2.p10 = sub_000000014051D4C0();
        sub_000000014051E4A0(tLocal2.p10, nLocal1);
    }
    if (pArg1)
    {
        sub_000000014039CD70(nLocal1, pArg1);
        tLocal2.p18 = sub_00000001409F41F0(pArg1);
        sub_00000001409E8B60((D2DynamicPathStrc*)tLocal2.p18, 0);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        unsigned char nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x6D7);
        sub_0000000140368140(nLocal1, nLocal4, nLocal3);
        common_end_thread(0);
        tLocal2.p20 = sub_00000001409FC590((UNIT*)pArg1);
        tLocal2.p08 = (Object_1406426B0*)sub_00000001403A8980(sub_0000000140642760());
        Buffer tLocal5;
        String_143E5C680(&tLocal5, (void const*)tLocal2.p20, (unsigned long long)Allocator_143E5C680(&tLocal2));
        Object_1404760B0 tLocal6;
        tLocal2.p30 = sub_000000014046D8F0(&tLocal6, &tLocal5);
        FreeBuffer(tLocal5);
        if (sub_00000001403A72B0((Object_1403A72B0*)(&tLocal6)))
            sub_0000000140641E80(tLocal2.p08, sub_00000001403A72D0(&tLocal6));
        else
            sub_00000001406426B0(tLocal2.p08);
        sub_00000001403A6F00(&tLocal6);
        if (!nArg2)
        {
            sub_00000001404038D0();
            tLocal2.p28 = sub_000000014051D4C0();
            sub_000000014051E310(tLocal2.p28, nLocal1);
        }
    }
}
