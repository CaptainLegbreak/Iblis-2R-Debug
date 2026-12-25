// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Element_1403C02D0;
struct Object141945E30;
struct Object_14038C1A0;
struct Object_140397DD0;
struct Object_1406C2F60_1;
struct Object_1412CCED0;
struct Object_144F0A930;
struct Object_1451CE330;
struct Object_1451CE330_1;
struct Object_1451CE330_2;
struct Object_1451CE330_3;
struct Object_1451CE330_4;
struct Object_1451CE330_5;
struct Object_1451CE330_6;
struct Object_1451CE330_7;
struct Object_1451CE330_8;
struct Object_1451CE330
{
    void* _unk0x00[3];
};
struct Object_1451CE330_1
{
    long long _unk0x00[5];
};
struct Object_1451CE330_2
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x27];
    unsigned char n180;                 // 0x180
};
struct Object_1451CE330_3
{
    long long _unk0x00[5];
};
struct Object_1451CE330_4
{
    long long _unk0x00[5];
};
struct Object_1451CE330_5
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_1451CE330_6
{
    void* _unk0x00[5];
};
struct Object_1451CE330_7
{
    long long _unk0x00[6];
};
struct Object_1451CE330_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x4F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x4F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x1F];
};
struct Interface_1451CE330
{
    virtual void vf0();
    virtual void vf1(void*, unsigned char, void*);
};

struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_0000000149399A7E[];   // 0x0000000149399A7E
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_0000000140397DD0(Object_140397DD0*, unsigned char, void*);   // 0x0000000140397DD0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_00000001406C2F60(Object_1406C2F60_1*, void*, void*);   // 0x00000001406C2F60
void sub_0000000144B30010(void*, void*);   // 0x0000000144B30010
Object141945E30* sub_0000000144F0A200(void*);   // 0x0000000144F0A200
void* sub_0000000144F0A930(Object_144F0A930*);   // 0x0000000144F0A930
void sub_0000000144F0AC20(Object_1412CCED0*);   // 0x0000000144F0AC20
void Trap();   // 0x00000001450398C0
void* sub_000000014509C6E0(void*, void*, Object_14038C1A0*);   // 0x000000014509C6E0
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
void sub_00000001451D3200(void*, void*);   // 0x00000001451D3200
void sub_00000001451D3240(void*, void*);   // 0x00000001451D3240
void* sub_00000001451D3350(void*);   // 0x00000001451D3350

// 0x00000001451CE330
void sub_00000001451CE330(Object_1451CE330_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1451CE330 tLocal1;
    Array_14107D940(&tLocal1);
    Object_1451CE330_1 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)"/", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_00000001451257F0(&pArg1->n130, &tLocal1, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    unsigned char nLocal4 = 1;
    if (sub_00000001403BD260(&((Vector_1403C02D0*)(&tLocal1))->operator[](0), (void*)"ws:"))
    {
        nLocal4 = 0;
    }
    else
    {
        if (!sub_00000001403BD260(&((Vector_1403C02D0*)(&tLocal1))->operator[](0), (void*)"wss:"))
        {
            Trap();
        }
    }
    unsigned char nLocal6;
    Object_1451CE330_3 tLocal5;
    String_143E5C680(&tLocal5, g_0000000149399A7E, (unsigned long long)Allocator_143E5C680(&nLocal6));
    unsigned char nLocal8;
    Object_1451CE330_4 tLocal7;
    String_143E5C680(&tLocal7, (void const*)"/", (unsigned long long)Allocator_143E5C680(&nLocal8));
    if (sub_00000001403B8000(&tLocal1) >= (void*)3)
    {
        Erase(&tLocal5, &((Vector_1403C02D0*)(&tLocal1))->operator[](2));
        void* pLocal9 = &((Object_1451CE330_5*)sub_00000001403B7FC0(&tLocal1))->n78;
        void* pLocal10 = sub_00000001403B7FC0(&tLocal1);
        sub_00000001406C2F60((Object_1406C2F60_1*)(&tLocal1), pLocal10, pLocal9);
        Object_1451CE330_6 tLocal12;
        void* pLocal11 = &tLocal12;
        unsigned short nLocal14;
        Object_1451CE330_7 tLocal13;
        sub_000000014038C1A0(&tLocal7, (Object_14038C1A0*)sub_000000014509C6E0(&tLocal13, &tLocal1, (Object_14038C1A0*)String_143E5C680(pLocal11, (void const*)"/", (unsigned long long)Allocator_143E5C680(&nLocal14))));
        FreeBuffer(*(Buffer*)(&tLocal13));
    }
    else
    {
        if (true)
        {
            Trap();
        }
    }
    if (sub_0000000140397DD0((Object_140397DD0*)(&tLocal5), 58, 0) == (void*)-1)
    {
        if (nLocal4)
        {
            sub_00000001403FEA90(&tLocal5, (void*)":443");
        }
        else
        {
            sub_00000001403FEA90(&tLocal5, (void*)":8080");
        }
    }
    Object_1451CE330_8 tLocal15;
    sub_0000000144F0A930((Object_144F0A930*)(&tLocal15));
    sub_00000001451D3200(&tLocal15.n08, pArg2);
    sub_00000001451D3240(&tLocal15.n30, pArg3);
    tLocal15.n00 = 0;
    String_000000014005D040(&tLocal15.n80, sub_00000001403352C0(&tLocal7));
    String_000000014005D040(&tLocal15.nD0, sub_00000001403352C0(&tLocal5));
    tLocal15.n120 = 1;
    void* pLocal16 = &pArg1->n180;
    sub_0000000144B30010(pLocal16, sub_0000000144F0A200(&tLocal15));
    void* pLocal17 = sub_00000001451D3350(pArg4);
    ((Interface_1451CE330*)pLocal17)->vf1(&tLocal15.nD0, nLocal4, &pArg1->n158);
    sub_0000000144F0AC20((Object_1412CCED0*)(&tLocal15));
    FreeBuffer(*(Buffer*)(&tLocal7));
    FreeBuffer(*(Buffer*)(&tLocal5));
    ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
}
