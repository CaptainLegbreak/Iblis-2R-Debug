// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1410A64A0;
struct Object_1410A64A0_1;
struct Object_1410A64A0_2;
struct Object_1410A64A0_3;
struct Object_1410A64A0_4;
struct Object_1410A64A0_5;
struct Object_1410A64A0_6;
struct Object_1410A64A0_7;
struct Object_1410A64A0_8;
struct Object_1410A64A0_9;
struct Object_1410A64A0
{
    long long _unk0x00[3];
};
struct Object_1410A64A0_1
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x1F];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x3F];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1410A64A0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410A64A0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1410A64A0_4
{
    char _unk0x00[0x48];
    Object_1410A64A0_7* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
    char _unk0x80[0x140];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1410A64A0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A64A0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A64A0_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410A64A0_8
{
    long long _unk0x00[24];
};
struct Object_1410A64A0_9
{
    long long _unk0x00[2];
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern char g_0000000145E12FE8[];   // 0x0000000145E12FE8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000141068490(void*, void*);   // 0x0000000141068490
bool sub_00000001410A4C80(void*, void*, void*, void*);   // 0x00000001410A4C80
void sub_00000001410A7930(void*, void*);   // 0x00000001410A7930
namespace LevelTranslationLayer { 
void ActivateTranslatedRoom(void*, void*, int);   // 0x00000001410A82F0
}
void* sub_000000014110F580(void*, void*);   // 0x000000014110F580
void* sub_0000000141123CF0(void*);   // 0x0000000141123CF0
void sub_0000000141126B40(void*);   // 0x0000000141126B40
void* sub_0000000141127A50(void*);   // 0x0000000141127A50
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_0000000141128780(void*);   // 0x0000000141128780
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
void* sub_0000000141129B90(void*, void*);   // 0x0000000141129B90
void sub_0000000141131330(void*, void*);   // 0x0000000141131330
void* sub_0000000141131800(void*);   // 0x0000000141131800
void sub_0000000141132250(void*, void*);   // 0x0000000141132250
namespace SceneDefinition { 
void Prefetch(void*, void*, int);   // 0x00000001417A0840
}

namespace LevelTranslationLayer {
// 0x00000001410A64A0
void PrefetchRoomSet(Object_1410A64A0_1* pArg1, void* pArg2)
{
    Object_1410A64A0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E12FE8, 1);
    void* pLocal2 = &pArg1->n270;
    sub_0000000141132250(pLocal2, &pArg1->n250);
    void* pLocal3 = &pArg1->n250;
    sub_0000000141131330(pLocal3, sub_0000000141131800(&pArg1->n270));
    void* pLocal4 = pArg2;
    Object_1410A64A0_2* pLocal5 = (Object_1410A64A0_2*)sub_0000000141123CF0(pLocal4);
    void* pLocal6 = sub_0000000141127A50(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1410A64A0_2*)(&pLocal5->n08))
    {
        Object_1410A64A0_3* pLocal7 = (Object_1410A64A0_3*)pLocal5->p00;
        Object_1410A64A0_4* pLocal8 = (Object_1410A64A0_4*)pLocal7->p18;
        void* pLocal9 = &pArg1->n270;
        Object_1410A64A0_6* pLocal10 = (Object_1410A64A0_6*)sub_0000000141129B90(pLocal9, &pLocal8->n1C0);
        if (pLocal10 != sub_0000000141128780(&pArg1->n270))
        {
            void* pLocal11 = &pArg1->n250;
            sub_0000000141068490(sub_000000014110F580(pLocal11, &pLocal8->n1C0), &((Object_1410A64A0_5*)(&pLocal10->n08))->n00);
        }
        else
        {
            if (pLocal8->n7C == 2)
            {
                void* pLocal12 = pLocal8->p48->p08;
                Object_1410A64A0_8 tLocal13;
                sub_00000001410A7930(&tLocal13, pLocal12);
                Object_1410A64A0_9 tLocal14;
                SceneDefinition::Prefetch(&tLocal14, &tLocal13, 1);
                void* pLocal15 = &pArg1->n250;
                sub_0000000141068490(sub_000000014110F580(pLocal15, &pLocal8->n1C0), &tLocal14);
                ((Shared_1405830D0*)(&tLocal14))->Shared_1405830D0::~Shared_1405830D0();
                FreeBuffer(*(Buffer*)(&tLocal13));
            }
        }
        void* pLocal16 = &pArg1->n2B0;
        if (sub_0000000141129AB0(pLocal16, &pLocal8->n1C0) == sub_0000000141128720(&pArg1->n2B0) && sub_00000001410A4C80(pArg1, pLocal8, 0, 0))
        {
            LevelTranslationLayer::ActivateTranslatedRoom(pArg1, pLocal8, 1);
        }
    }
    sub_0000000141126B40(&pArg1->n270);
    sub_000000014033AAB0(&tLocal1);
}
}
