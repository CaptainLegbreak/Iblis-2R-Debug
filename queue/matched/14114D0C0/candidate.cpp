// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2SkillStrc;
struct Object_1403558F0;
struct Object_14102DFF0_1;
struct Object_14102DFF0_2;
struct Object_14106F770;
struct Object_1412C0A60;
struct UNIT;
struct Object_14114D0C0;
struct Object_14114D0C0_1;
struct Object_14114D0C0_2;
struct Object_14114D0C0_3;
struct Object_14114D0C0_4;
struct Object_14114D0C0_5;
struct Object_14114D0C0_6;
struct Object_14114D0C0_7;
struct Object_14114D0C0
{
    void* _unk0x00[2];
};
struct Object_14114D0C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x87];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x87];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x8F];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0x12F];
    unsigned char n2E0;                 // 0x2E0
    char _unk0x2E1[0x8F];
    unsigned char n370;                 // 0x370
    char _unk0x371[0xBF];
    unsigned char n430;                 // 0x430
    char _unk0x431[0xAF];
    unsigned char n4E0;                 // 0x4E0
    char _unk0x4E1[0x8F];
};
struct Object_14114D0C0_2
{
    void* _unk0x00[2];
};
struct Object_14114D0C0_3
{
    short n00;                          // 0x00
};
struct Object_14114D0C0_4
{
    Object_14114D0C0_3* p00;            // 0x00
};
struct Object_14114D0C0_5
{
    int _unk0x00[33];
};
struct Object_14114D0C0_6
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
};
struct Object_14114D0C0_7
{
    char _unk0x00[0x1840];
    unsigned char n1840;                // 0x1840
};

extern char g_0000000145E6CAC8[];   // 0x0000000145E6CAC8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void* sub_000000014033AAB0(void*);   // 0x000000014033AAB0
// iblis: differs the result is used here
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102DFF0(Object_14102DFF0_2*, void*, Object_14102DFF0_1*);   // 0x000000014102DFF0
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_0000000141093470(void*);   // 0x0000000141093470
void sub_0000000141093CB0(void*);   // 0x0000000141093CB0
namespace UnitTranslationLayer { 
void FinalizeCreateOverlayInstance(void*, void*, void*);   // 0x000000014114D460
}
void sub_00000001411AFA70(void*, void*, int);   // 0x00000001411AFA70
void sub_00000001412364E0(void*, void*, void*, void*, void*, void*);   // 0x00000001412364E0
void sub_00000001412A3A20(void*, void*);   // 0x00000001412A3A20
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0
void sub_00000001412B21C0(void*, void*);   // 0x00000001412B21C0
void* sub_00000001412C0A60(Object_1412C0A60*, void*, void*, int, void*, void*);   // 0x00000001412C0A60
void sub_00000001412C0B10(void*);   // 0x00000001412C0B10
void* sub_00000001413844E0(void*);   // 0x00000001413844E0
void* sub_00000001413AD020(unsigned char, int);   // 0x00000001413AD020

namespace UnitTranslationLayer {
// 0x000000014114D0C0
void* BeginCreateOverlayInstance(Object_14114D0C0_7* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_14114D0C0_6* pArg5)
{
    Object_14114D0C0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E6CAC8, 1);
    void* pLocal2 = sub_000000014102CF90();
    Object_14114D0C0_1 tLocal3;
    sub_000000014102DFF0((Object_14102DFF0_2*)pLocal2, &tLocal3.n370, (Object_14102DFF0_1*)pArg5);
    void* pLocal4 = &tLocal3.n1B0;
    Object_14114D0C0_2 tLocal5;
    sub_00000001411AFA70(&tLocal5, sub_00000001403558F0((Object_1403558F0*)pLocal4, sub_000000014033DC20(&tLocal3.n370)), 1);
    sub_00000001412C0B10(&tLocal3.n2E0);
    if (pArg4 && !UnitGetType((UNIT*)pArg4))
    {
        Object_14114D0C0_4* pLocal6 = (Object_14114D0C0_4*)UNITS_GetUsedSkill((UNIT*)pArg4);
        if (pLocal6)
        {
            int nLocal7 = pLocal6->p00->n00;
            void* pLocal8 = sub_00000001413AD020(UnitGetGameVersion((UNIT const*)pArg4), nLocal7);
            if (!bcIsStrNullOrEmpty((char*)pLocal8))
            {
                sub_00000001412A3A20(&tLocal3.n4E0, pLocal8);
                *(Object_14114D0C0_5*)(&tLocal3.n2E0) = *(Object_14114D0C0_5*)(&tLocal3.n4E0);
            }
        }
    }
    if (sub_000000014106F770((Object_14106F770*)sub_00000001413844E0(&tLocal5)))
    {
        *(Object_14114D0C0_5*)(&tLocal3.n10) = *(Object_14114D0C0_5*)(&tLocal3.n2E0);
        *(Object_14114D0C0_5*)(&tLocal3.n98) = *(Object_14114D0C0_5*)(&tLocal3.n10);
        void* pLocal9 = pArg3;
        int nLocal10 = pArg5->nA8;
        void* pLocal11 = pArg5;
        void* pLocal12 = &tLocal3;
        void* pLocal13 = sub_00000001412B20C0(pLocal12, &tLocal5);
        *(Object_14114D0C0_5*)(&tLocal3.n120) = *(Object_14114D0C0_5*)(&tLocal3.n98);
        sub_00000001412C0A60((Object_1412C0A60*)(&tLocal3.n430), pLocal13, pLocal11, nLocal10, pLocal9, &tLocal3.n120);
        UnitTranslationLayer::FinalizeCreateOverlayInstance(pArg1, pArg2, &tLocal3.n430);
        sub_0000000141093CB0(&tLocal3.n430);
        sub_0000000141093470(&tLocal5);
        FreeBuffer(*(Buffer*)(&tLocal3.n370));
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    else
    {
        void* pLocal14 = &pArg1->n1840;
        sub_00000001412364E0(pLocal14, &tLocal5, &pArg5, &pArg5->nA8, &pArg3, &tLocal3.n2E0);
        sub_00000001412B21C0(pArg2, 0);
        sub_0000000141093470(&tLocal5);
        FreeBuffer(*(Buffer*)(&tLocal3.n370));
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    sub_0000000141093470(&tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal3.n370));
    return sub_000000014033AAB0(&tLocal1);
}
}
