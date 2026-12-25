// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140680A10;
struct Object_141146510;
struct Object_141146510_1;
struct Object_141146510_2;
struct Object_141146510_3;
struct UNIT;
struct Object_141146510_3
{
    char _unk0x00[0x18];
};
struct Object_141146510_2
{
    char _unk0x00[0x18];
};
struct Object_141146510_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};
struct Object_141146510
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
// iblis: differs its result is read at the size this caller uses
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102DA40(void*, void*, void*);   // 0x000000014102DA40
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_000000014128D280(void*, int);   // 0x000000014128D280
bool sub_00000001412D3FA0(void*, void*);   // 0x00000001412D3FA0
void* sub_00000001413E3C80(void*, void*);   // 0x00000001413E3C80
void* sub_00000001413E8BE0(void*, void*, void*);   // 0x00000001413E8BE0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0

// 0x0000000141146510
void* sub_0000000141146510(void* pArg1, void* pArg2, UNIT* pArg3)
{
    void* pLocal1 = sub_000000014102CF90();
    Buffer tLocal2;
    sub_000000014102DA40(pLocal1, &tLocal2, pArg3);
    if (UnitGetType(pArg3) == 3)
    {
        UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg3);
        int nLocal4;
        if (pLocal3 && (nLocal4 = UnitGetType(pLocal3)) == 0)
        {
            UNIT* pLocal5 = Weapon(pLocal3);
            Object_141146510 tLocal6;
            sub_000000014113DD30(pArg1, &tLocal6, pLocal5, 1, 0);
            if (sub_000000014067AF70(&tLocal6))
            {
                void* pLocal7 = sub_00000001416F73F0(GetInstance());
                Object_141146510_1* pLocal8 = (Object_141146510_1*)sub_000000014128D280(pLocal7, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal6)));
                if (pLocal8)
                {
                    int nLocal9 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xAA3);
                    void* pLocal10 = &pLocal8->nB8;
                    Object_141146510_2 tLocal11;
                    void* pLocal12 = sub_00000001413E8BE0(pLocal10, &tLocal11, &nLocal9);
                    void* pLocal13 = &pLocal8->nB8;
                    Object_141146510_3 tLocal14;
                    void* pLocal15 = sub_00000001413E3C80(pLocal13, &tLocal14);
                    if (sub_00000001412D3FA0(pLocal12, pLocal15) && !sub_00000001403975D0(&pLocal8->n00))
                        sub_0000000140F67B60(&tLocal2, &pLocal8->n00);
                }
            }
            sub_0000000140679190(&tLocal6);
        }
    }
    sub_000000014052EDD0(pArg2, &tLocal2);
    FreeBuffer(tLocal2);
    return pArg2;
}
