// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140391BE0;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140534B10;
struct UNIT;
struct Object_140AF4BF0_1;
struct Object_140AF4BF0_2;
struct Object_140AF4BF0_3;
struct Object_140AF4BF0_4;
struct UNIT
{
    int eType;                          // 0x00
};
struct Object_140AF4BF0_1
{
    Object_140AF4BF0_1() = default; Object_140AF4BF0_1(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
};
struct Object_140AF4BF0_2
{
    int n00;                            // 0x00
};
struct Object_140AF4BF0_3
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_140AF4BF0_4
{
    char _unk0x00[0x8E];
    int n8E;                            // 0x8E
    int n92;                            // 0x92
    char _unk0x96[0xA];
    int nA0;                            // 0xA0
};
#pragma pack(pop)

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
float cosf(float);   // 0x00000001403961C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(void*);   // 0x0000000140508E30
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
void* sub_000000014060CC40(void*, float);   // 0x000000014060CC40
// iblis: differs the types here are placeholders, and the code is the same
float sub_0000000140739980(float);   // 0x0000000140739980
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F68C0(UNIT*);   // 0x00000001409F68C0
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60

// 0x0000000140AF4BF0
bool sub_0000000140AF4BF0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, Object_140AF4BF0_2* pArg5, Object_140AF4BF0_3* pArg6)
{
    if (pArg1 && pArg2 && !pArg1->eType)
    {
        Object_140AF4BF0_1 tLocal1;
        sub_0000000140391BE0((UNIT*)pArg2, (Object_140391BE0*)(&tLocal1.f20));
        pArg5->n00 = (int)tLocal1.f20;
        pArg6->n00 = (int)tLocal1.f24;
        if (sub_00000001409F68C0((UNIT*)pArg2))
        {
            void* pLocal2;
            sub_0000000140391BE0((UNIT*)pArg1, (Object_140391BE0*)(&pLocal2));
            void* pLocal3 = sub_0000000140388C40(&pLocal2, &tLocal1.f20);
            tLocal1.f0C = sub_0000000140508E30(&pLocal3);
            Object_140AF4BF0_4* pLocal4 = (Object_140AF4BF0_4*)sub_00000001409F41F0((UNIT*)pArg2);
            if (!pLocal4)
            {
                return false;
            }
            tLocal1.f00 = (float)pLocal4->n8E;
            tLocal1.f04 = (float)pLocal4->n92;
            void* pLocal5 = sub_0000000140534B10((Object_140534B10*)(&tLocal1));
            *(long long*)((char*)&tLocal1 + 0) = (long long)pLocal5;
            float fLocal6 = (float)pLocal4->nA0 / 65536.0f;
            sub_000000014060CC40(&tLocal1, fLocal6);
            int nLocal7 = sub_0000000140B01F60(UnitGetGameVersion((UNIT const*)pArg1), nArg3, nArg4) << 8;
            if (!nLocal7)
            {
                return false;
            }
            nLocal7 = (int)(long long)sub_000000014040F460(nLocal7, 75, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xEC0);
            tLocal1.f08 = (float)nLocal7 / 65536.0f;
            tLocal1.f18 = tLocal1.f08 * tLocal1.f08 + fLocal6 * fLocal6;
            tLocal1.f10 = 2.0f * sub_0000000140508DE0((Object_140508DE0*)(&pLocal3), (Object_140508DE0_1*)(&tLocal1));
            float fLocal8 = -(tLocal1.f0C * tLocal1.f0C);
            tLocal1.f14 = sub_0000000140739980(tLocal1.f10) - 4.0f * tLocal1.f18 * fLocal8;
            if (0.0f > tLocal1.f14)
            {
                return false;
            }
            float fLocal9 = -tLocal1.f10;
            tLocal1.f1C = (fLocal9 + cosf(tLocal1.f14)) / (2.0f * tLocal1.f18);
            pArg5->n00 = (int)(tLocal1.f20 + tLocal1.f00 * tLocal1.f1C);
            pArg6->n00 = (int)(tLocal1.f24 + tLocal1.f04 * tLocal1.f1C);
            return true;
        }
    }
    return false;
}
