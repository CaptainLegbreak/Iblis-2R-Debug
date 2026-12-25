// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1403D4670;
struct Object_1403FBAB0;
struct sub_0000000140577C30_Object;
struct Object_14056A8F0;
struct Object_14056A8F0_1;
struct Object_14056A8F0_2;
struct Object_14056A8F0_3;
struct Object_14056A8F0_4;
struct Object_1403FBAB0
{
    Object_1403FBAB0(void*);   // 0x00000001403FBAB0
    Object_1403FBAB0(const Object_1403FBAB0&);
    void* _unk0x00[36];
};
struct Object_14056A8F0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0xC];
    int n14;                            // 0x14
    char _unk0x18[0x3E0];
    int n3F8;                           // 0x3F8
    int n3FC;                           // 0x3FC
};
struct Object_14056A8F0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    void* p38;                          // 0x38
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0x3];
    void* p58;                          // 0x58
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    char _unk0x65[0x3];
    void* p68;                          // 0x68
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
    char _unk0x75[0x3];
};
struct Object_14056A8F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14056A8F0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14056A8F0_4
{
    long long _unk0x00[36];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_0000000145C3021F[];   // 0x0000000145C3021F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_000000014036A8A0(Object_1403FBAB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int sub_000000014056C3F0(int);   // 0x000000014056C3F0
void* sub_00000001405776F0(void*);   // 0x00000001405776F0
char* sub_0000000140577C30(sub_0000000140577C30_Object*);   // 0x0000000140577C30
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
void sub_0000000142996790(float, float);   // 0x0000000142996790

// one object in the frame
struct Group_14056A8F0_2
{
    Object_14056A8F0_1 tLocal2;
    void* pLocal3;
};

// 0x000000014056A8F0
void sub_000000014056A8F0(Object_14056A8F0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014294E2D0((void*)"Apply Damage:");
    if (pArg3)
    {
        sub_0000000142953CB0((void*)"Damage", &pArg1->n3F8, 1, 100, 0);
        sub_0000000142953CB0((void*)"Duration (frames, 25 fps)", &pArg1->n3FC, 1, 100, 0);
        int nLocal1 = 13;
        Group_14056A8F0_2 tGroup2;

        tGroup2.tLocal2.n00 = 0;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n04), 0, 4);
        tGroup2.tLocal2.p08 = (void*)"Physical";
        tGroup2.tLocal2.n10 = 3;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n14), 0, 4);
        tGroup2.tLocal2.p18 = (void*)"Magic";
        tGroup2.tLocal2.n20 = 1;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n24), 0, 4);
        tGroup2.tLocal2.p28 = (void*)"Fire";
        tGroup2.tLocal2.n30 = 2;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n34), 0, 4);
        tGroup2.tLocal2.p38 = (void*)"Lightning";
        tGroup2.tLocal2.n40 = 4;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n44), 0, 4);
        tGroup2.tLocal2.p48 = (void*)"Cold";
        tGroup2.tLocal2.n50 = 5;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n54), 0, 4);
        tGroup2.tLocal2.p58 = (void*)"Poison";
        tGroup2.tLocal2.n60 = 9;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n64), 0, 4);
        tGroup2.tLocal2.p68 = (void*)"Stun";
        tGroup2.tLocal2.n70 = 12;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n74), 0, 4);
        tGroup2.pLocal3 = (void*)"Freeze";
        bool nLocal4 = 0;
        void* pLocal5 = &tGroup2.tLocal2;
        Object_14056A8F0_2* pLocal6 = (Object_14056A8F0_2*)sub_00000001405776F0(pLocal5);
        void* pLocal7 = sub_0000000140577C30((sub_0000000140577C30_Object*)pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_14056A8F0_2*)(&pLocal6->n10))
        {
            Object_14056A8F0_3* pLocal8 = (Object_14056A8F0_3*)pLocal6;
            if (nLocal4)
            {
                sub_0000000142996790(0.0f, -1.0f);
            }
            nLocal4 = !nLocal4;
            void* pLocal10;
            void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f);
            void* pLocal11 = pLocal8->p08;
            if (sub_000000014294EC40(pLocal11, pLocal9))
            {
                nLocal1 = pLocal8->n00;
            }
        }
        if (nLocal1 != 13)
        {
            unsigned char nLocal13;
            Object_14056A8F0_4 tLocal12;
            sub_0000000140383FB0(&tLocal12, g_0000000145C3021F, Allocator_143E5C680(&nLocal13));
            int nLocal14 = pArg1->n3F8 << 8;
            int nLocal15 = pArg1->n3FC;
            int nLocal16 = pArg1->n14;
            int nLocal17 = sub_000000014056C3F0(pArg1->n04);
            sub_00000001404109E0(&tLocal12, (void*)"debugdamageunit %u %u %d %d %d", nLocal17, nLocal16, nLocal1, nLocal14, nLocal15);
            sub_000000014036A8A0(Object_1403FBAB0(&tLocal12));
            ((Inner_141321170*)(&tLocal12))->Inner_141321170::~Inner_141321170();
        }
        return;
    }
    if (pArg2)
    {
        sub_000000014294E2D0((void*)"Cannot apply damage to client only units.");
        return;
    }
    sub_000000014294E2D0((void*)"Cannot apply damage to units that don't exist anymore.");
}
