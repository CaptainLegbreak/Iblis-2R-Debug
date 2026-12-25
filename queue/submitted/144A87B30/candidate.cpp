// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C38B0_1;
struct Object_1403C4690;
struct Object_1448A73B0;
struct Object_144A87B30;
struct Object_144A87B30_1;
struct Object_144A87B30_2;
struct Object_144A87B30_3;
struct Object_144A87B30_4;
struct Object_144A87B30_5;
struct Object_144A87B30
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* _unk0x38[1];
    int n40;                            // 0x40
    int _unk0x44;
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[4];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[4];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[2];
};
struct Object_144A87B30_1
{
    char _unk0x00[0x268];
    unsigned char n268;                 // 0x268
    char _unk0x269[0x27];
    unsigned char n290;                 // 0x290
};
struct Object_144A87B30_2_Base1 { void* _bytes[2]; };
struct Object_144A87B30_2_Base2 { void* _first; };
struct Object_144A87B30_2 : Object_144A87B30_2_Base1, Object_144A87B30_2_Base2
{
    char _unk0x18[0x88];
};
struct Object_144A87B30_3
{
    void* _unk0x00[6];
};
struct Object_144A87B30_4
{
    void* _unk0x00[5];
};
struct Object_144A87B30_5
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_00000001448A73B0(Object_1448A73B0*);   // 0x00000001448A73B0
void sub_00000001448A91F0(void*);   // 0x00000001448A91F0
void* sub_0000000144A3BB70(int);   // 0x0000000144A3BB70
void* sub_0000000144A9A8A0(void*, void*);   // 0x0000000144A9A8A0
void sub_0000000144A9CA50(void*, void*);   // 0x0000000144A9CA50
void* sub_0000000144AA0150(void*);   // 0x0000000144AA0150
void* sub_0000000144B01FD0(void*, void*, void*);   // 0x0000000144B01FD0

// 0x0000000144A87B30
void sub_0000000144A87B30(Object_144A87B30_1* pArg1, void* pArg2)
{
    Object_144A87B30 tLocal1;
    sub_00000001448A73B0((Object_1448A73B0*)(&tLocal1.n40));
    tLocal1.p10 = sub_0000000144AA0150(&pArg1->n290);
    if (!tLocal1.p10)
    {
        tLocal1.n40 = 1;
        Object_144A87B30_2 tLocal2;
        sub_00000001403BECE0(&tLocal2, 24, 1);
        sub_00000001403BD1A0(&(Object_144A87B30_2_Base2&)tLocal2, (void*)"Failed to get information about legal forms");
        Object_144A87B30_3 tLocal3;
        tLocal1.p28 = sub_00000001403C4690((Object_1403C4690*)(&tLocal2), &tLocal3);
        tLocal1.p18 = Allocator_143E5C680(&tLocal1);
        tLocal1.p20 = sub_0000000144A3BB70(tLocal1.n40);
        Object_144A87B30_4 tLocal4;
        String_143E5C680(&tLocal4, tLocal1.p20, (unsigned long long)tLocal1.p18);
        Object_144A87B30_5 tLocal5;
        String_000000014005D040(&tLocal1.n48, sub_0000000144B01FD0(&tLocal5, &tLocal4, tLocal1.p28));
        FreeBuffer(*(Buffer*)(&tLocal5));
        FreeBuffer(*(Buffer*)(&tLocal4));
        FreeBuffer(*(Buffer*)(&tLocal3));
        sub_0000000144A9CA50(pArg2, &tLocal1.n40);
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal2));
        sub_00000001448A91F0(&tLocal1.n40);
        return;
    }
    Erase(&tLocal1.n70, &pArg1->n268);
    tLocal1.n08 = 0;
    for (; (void*)tLocal1.n08 < tLocal1.p10; ++tLocal1.n08)
    {
        tLocal1.p30 = &pArg1->n290;
        sub_00000001403C38B0((Object_1403C38B0_1*)(&tLocal1.n98), sub_0000000144A9A8A0(tLocal1.p30, (void*)tLocal1.n08));
    }
    tLocal1.n40 = 0;
    sub_0000000144A9CA50(pArg2, &tLocal1.n40);
    sub_00000001448A91F0(&tLocal1.n40);
}
