// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F770;
struct Object_141140C50;
struct Object_141140C50_1;
struct Object_141238020;
struct Object_14137AC20;
struct Object_1413E3FE0_1;
struct Vector_141400B00;
struct Object_14113E860;
struct Object_14113E860_1;
struct Object_14113E860_2;
struct Object_14113E860_3;
struct Object_14113E860_4;
struct Object_14113E860_5;
struct Object_14113E860_6;
struct Object_14113E860_7;
struct Object_14113E860_8;
struct Object_14113E860_9;
struct Object_14113E860
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1697];
    unsigned char n1738;                // 0x1738
    char _unk0x1739[0x1F];
    unsigned char n1758;                // 0x1758
    char _unk0x1759[0xE7];
    unsigned char n1840;                // 0x1840
};
struct Object_14113E860_1
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_14113E860_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    Object_14113E860_5* p10;            // 0x10
};
struct Object_14113E860_3
{
    void* _unk0x00[2];
};
struct Object_14113E860_4
{
    long long _unk0x00[2];
};
struct Object_14113E860_5
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};
struct Object_14113E860_6
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_14113E860_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
};
struct Object_14113E860_8
{
    unsigned char n00;                  // 0x00
};
struct Object_14113E860_9
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct Vector_141400B00
{
    void sub_0000000141400B00(Vector_141400B00&);   // 0x0000000141400B00
    void* _unk0x00[1];
};
extern char g_0000000145E6DCC0[];   // 0x0000000145E6DCC0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_000000014106B440(void*);   // 0x000000014106B440
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void* sub_0000000141090FF0(void*);   // 0x0000000141090FF0
void sub_00000001410931C0(void*);   // 0x00000001410931C0
void sub_0000000141093240(void*);   // 0x0000000141093240
void sub_00000001410934B0(void*);   // 0x00000001410934B0
void sub_0000000141093F60(void*);   // 0x0000000141093F60
void sub_0000000141140C50(Object_141140C50_1*, Object_141140C50*);   // 0x0000000141140C50
namespace UnitTranslationLayer { 
void SpawnDeadUnitVFX(void*, void*, void*);   // 0x00000001411414C0
}
namespace UnitTranslationLayer { 
void ProcessUnitCreation(void*, void*, void*, unsigned char);   // 0x00000001411436D0
}
namespace UnitTranslationLayer { 
void FinalizeCreateOverlayInstance(void*, void*, void*);   // 0x000000014114D460
}
void* sub_000000014121AF70(void*);   // 0x000000014121AF70
void* sub_000000014121B3E0(void*);   // 0x000000014121B3E0
void sub_00000001412364E0(void*, void*, void*, void*, void*, void*);   // 0x00000001412364E0
void* sub_0000000141238020(Object_141238020*, void*);   // 0x0000000141238020
void sub_00000001412AE280(void*, void*);   // 0x00000001412AE280
void sub_00000001412D0180(void*, void*);   // 0x00000001412D0180
void sub_00000001412D2110(void*, void*);   // 0x00000001412D2110
void* sub_000000014137AC20(Object_14137AC20*, void*);   // 0x000000014137AC20
void* sub_000000014137B1C0(void*, void*);   // 0x000000014137B1C0
bool sub_0000000141384250(void*);   // 0x0000000141384250
void* sub_00000001413844E0(void*);   // 0x00000001413844E0
void* sub_00000001413D7100(void*);   // 0x00000001413D7100
void* sub_00000001413D7160(void*);   // 0x00000001413D7160
void sub_00000001413DDA00(void*);   // 0x00000001413DDA00
void* sub_00000001413E3FE0(Object_1413E3FE0_1*);   // 0x00000001413E3FE0
void* sub_00000001413E4070(void*);   // 0x00000001413E4070

namespace UnitTranslationLayer {
// one object in the frame
struct Group_14113E860_9
{
    void* pLocal9;
    Object_14113E860_4 tLocal10;
};

// 0x000000014113E860
void ProcessPendingCreations(Object_14113E860* pArg1)
{
    char aLocal1[16];
    tracy::ZoneScoped(aLocal1, g_0000000145E6DCC0, 1);
    char aLocal2[5792];
    sub_00000001412AE280(aLocal2, sub_000000014121B3E0(&pArg1->nA0));
    sub_00000001413DDA00(&pArg1->nA0);
    void* pLocal3 = aLocal2;
    Object_14113E860_1* pLocal4 = (Object_14113E860_1*)sub_00000001413D7160(pLocal3);
    void* pLocal5 = sub_00000001413E4070(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_14113E860_1*)(&pLocal4->n168))
    {
        Object_14113E860_2* pLocal6 = (Object_14113E860_2*)pLocal4;
        if (!sub_000000014106F770((Object_14106F770*)sub_000000014106B440(&pLocal6->n00)))
        {
            void* pLocal7 = &pArg1->nA0;
            sub_0000000141238020((Object_141238020*)pLocal7, sub_000000014121AF70(pLocal6));
            continue;
        }
        Object_14113E860_3 tLocal8;
        UnitTranslationLayer::ProcessUnitCreation(pArg1, &tLocal8, pLocal6, 1);
        if (pLocal6->p10)
        {
            Group_14113E860_9 tGroup9;
            tGroup9.pLocal9 = pLocal6->p10;
            sub_0000000140675AB0(&tGroup9.tLocal10, &tLocal8);
            void* pLocal11 = &pArg1->n1738;
            sub_00000001412D2110(sub_000000014137B1C0(pLocal11, &pLocal6->p10->nD8), &tGroup9.pLocal9);
            sub_0000000141093F60(&tGroup9.pLocal9);
            sub_0000000141140C50((Object_141140C50_1*)pArg1, (Object_141140C50*)pLocal6->p10);
            UnitTranslationLayer::SpawnDeadUnitVFX(pArg1, pLocal6->p10, &tLocal8);
        }
        ((SharedRef_140679190*)(&tLocal8))->SharedRef_140679190::~SharedRef_140679190();
    }
    sub_0000000141093240(aLocal2);
    char aLocal12[5408];
    sub_0000000141090FF0(aLocal12);
    ((Vector_141400B00*)aLocal12)->sub_0000000141400B00(*(Vector_141400B00*)(&pArg1->n1840));
    void* pLocal13 = aLocal12;
    Object_14113E860_6* pLocal14 = (Object_14113E860_6*)sub_00000001413D7100(pLocal13);
    void* pLocal15 = sub_00000001413E3FE0((Object_1413E3FE0_1*)pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_14113E860_6*)(&pLocal14->nA8))
    {
        Object_14113E860_7* pLocal16 = (Object_14113E860_7*)pLocal14;
        if (!sub_000000014106F770((Object_14106F770*)sub_00000001413844E0(&pLocal16->n00)))
        {
            void* pLocal17 = &pArg1->n1840;
            sub_00000001412364E0(pLocal17, &((Object_14113E860_8*)pLocal16)->n00, &pLocal16->n10, &pLocal16->n20, &pLocal16->n18, &pLocal16->n24);
            continue;
        }
        Object_14113E860_9 tLocal19;
        UnitTranslationLayer::FinalizeCreateOverlayInstance(pArg1, &tLocal19, pLocal16);
        if (sub_0000000141384250(&tLocal19))
        {
            void* pLocal20 = &pArg1->n1758;
            sub_00000001412D0180(sub_000000014137AC20((Object_14137AC20*)pLocal20, &pLocal16->n20), &tLocal19);
        }
        sub_00000001410934B0(&tLocal19);
    }
    sub_00000001410931C0(aLocal12);
    sub_000000014033AAB0(aLocal1);
}
}
