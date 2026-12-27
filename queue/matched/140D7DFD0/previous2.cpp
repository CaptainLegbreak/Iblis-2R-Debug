// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2ItemsTable;
struct D2SeedStrc;
struct Object_140387770;
struct Object_14095E090_1;
struct Object_140A3EBC0;
struct D2GameStrc;
struct Object_140D7EA20_1;
struct Object_140D7F660;
struct Object_140DF8EE0;
struct Object_140D7DFD0;
struct Object_140D7DFD0_1;
struct Object_140D7DFD0_2;
struct Object_140D7DFD0_3;
struct Object_140D7DFD0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x3739];
    unsigned char n3840;                // 0x3840
    char _unk0x3841[0x1E17];
    unsigned char n5658;                // 0x5658
};
struct Object_140D7DFD0_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[2];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
};
struct Object_140D7DFD0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
};
struct Object_140D7DFD0_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

extern char g_0000000149EAA2F4[];   // 0x0000000149EAA2F4
extern char g_0000000149EAA2F8[];   // 0x0000000149EAA2F8
void* sub_0000000140387770(Object_140387770*);   // 0x0000000140387770
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
void* sub_0000000140945410(void*);   // 0x0000000140945410
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void sub_0000000140ABA3D0(void*);   // 0x0000000140ABA3D0
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void sub_0000000140D7EA20(D2GameStrc*, Object_140D7EA20_1*, void*, int);   // 0x0000000140D7EA20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D7F660(Object_140D7F660*, void*);   // 0x0000000140D7F660
void sub_0000000140D7FA10(void*);   // 0x0000000140D7FA10
void sub_0000000140D7FAB0(void*);   // 0x0000000140D7FAB0
void* sub_0000000140DF8EE0(Object_140DF8EE0*);   // 0x0000000140DF8EE0

// 0x0000000140D7DFD0
void GAME_InitMonsterData(Object_140D7DFD0* pArg1)
{
    sub_0000000140A3EBC0((Object_140A3EBC0*)(&pArg1->n5658));
    sub_0000000140A3EC10((D2SeedStrc*)(&pArg1->n5658), SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(pArg1)));
    if (!*(int*)g_0000000149EAA2F4)
    {
        DataTablesGetItemStatsByCode(pArg1->n106, 0x20767163, (Object_14095E090_1*)g_0000000149EAA2F4);
    }
    if (!*(int*)g_0000000149EAA2F8)
    {
        DataTablesGetItemStatsByCode(pArg1->n106, 0x20767161, (Object_14095E090_1*)g_0000000149EAA2F8);
    }
    int nLocal1 = DataTablesGetMonsterCount(pArg1->n106);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        if (sub_000000014041E790(pArg1->n106, nLocal2, 9))
        {
            Object_140D7DFD0_1 tLocal3;
            __stosb((unsigned char*)(&tLocal3.n70), 0, 8);
            __stosb((unsigned char*)(&tLocal3), 0, 8);
            sub_0000000140D7FA10(&tLocal3.n08);
            sub_0000000140D7FAB0(&tLocal3.n18);
            __stosb((unsigned char*)(&tLocal3.n30), 0, 16);
            sub_0000000140ABA3D0(&tLocal3.n40);
            sub_0000000140945410(&tLocal3.n58);
            void* pLocal4 = &pArg1->n3840;
            Object_140D7DFD0_2* pLocal5 = (Object_140D7DFD0_2*)sub_0000000140D7F660((Object_140D7F660*)pLocal4, &tLocal3);
            sub_0000000140387770((Object_140387770*)(&tLocal3));
            pLocal5->n00 = *(unsigned short*)((char*)&nLocal2 + 0);
            pLocal5->n04 = -1;
            sub_0000000140DF8EE0((Object_140DF8EE0*)pLocal5);
            Object_140D7DFD0_3* pLocal6 = (Object_140D7DFD0_3*)sub_0000000140A8D100(pArg1->n106, nLocal2);
            if (pLocal6 && pLocal6->n18 != -1)
            {
                int nLocal7 = pLocal6->n18;
                void* pLocal8 = (void*)DATATBLS_GetItemsTable(pArg1->n106);
                sub_0000000140D7EA20((D2GameStrc*)pArg1, (Object_140D7EA20_1*)pLocal5, pLocal8, nLocal7);
            }
        }
    }
}
