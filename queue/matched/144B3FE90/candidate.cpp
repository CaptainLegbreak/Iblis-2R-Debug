// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144B3FE90;
struct Object_144B3FE90_1;
struct Object_144B3FE90_Base1 { void* _bytes[2]; };
struct Object_144B3FE90_Base2 { void* _first; };
struct Object_144B3FE90 : Object_144B3FE90_Base1, Object_144B3FE90_Base2
{
    char _unk0x18[0x80];
};
struct Object_144B3FE90_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned short nA8;                 // 0xA8
};

struct Left_144B3FE90_1403BD140 { void* p; };
struct Right_144B3FE90_1403BD140 { void* p; };
void* operator<<(Left_144B3FE90_1403BD140&, Right_144B3FE90_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000144A35950(void*, unsigned short);   // 0x0000000144A35950
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0

// 0x0000000144B3FE90
void* sub_0000000144B3FE90(Object_144B3FE90_1* pArg1, void* pArg2)
{
    Object_144B3FE90 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    void* pLocal2 = sub_0000000144B0BEA0((*(Left_144B3FE90_1403BD140*)(&(Object_144B3FE90_Base2&)tLocal1) << *(Right_144B3FE90_1403BD140*)(&pArg1->n80)), 58);
    unsigned short nLocal3 = pArg1->nA8;
    sub_0000000144A35950(pLocal2, nLocal3);
    sub_00000001403C4690((Object_1403C4690*)(&tLocal1), pArg2);
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pArg2;
}
