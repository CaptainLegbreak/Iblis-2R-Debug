// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Buffer;
struct Object_1403558F0;
struct Object_141119BE0;
struct Object_14129F400;
struct Object_14129F400_1;
struct Object_1412A0650;
struct Object_1412C46D0;
struct Object_1413ADA20;
struct Object_142B203F0_2;
struct Streamer;
struct Object_1411B0170;
struct Object_1411B0170_1;
struct Object_1411B0170_2;
struct Object_1411B0170_3;
struct Object_1411B0170_4;
struct Object_1411B0170_5;
struct Object_1411B0170_6;
struct Object_1411B0170_7;
struct Object_1411B0170_8;
struct Object_1411B0170_9;
struct Object_1411B0170_10;
struct Object_1411B0170_11;
struct Object_1411B0170_12;
struct Object_1411B0170_13;
struct Object_1411B0170_14;
struct Object_1411B0170_15;
struct Object_1411B0170_16;
struct Object_1411B0170_17;
struct Object_1411B0170_18;
struct Object_1411B0170_19;
struct Object_1411B0170
{
    void* _unk0x00[2];
};
struct Object_1411B0170_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1411B0170_2
{
};
struct Object_1411B0170_3
{
    void* _unk0x00[2];
};
struct Object_1411B0170_4
{
    void* _unk0x00[2];
};
struct Object_1411B0170_5
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xE37];
    unsigned char nEF8;                 // 0xEF8
    char _unk0xEF9[0x17];
    unsigned char nF10;                 // 0xF10
};
struct Object_1411B0170_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1411B0170_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};
struct Object_1411B0170_8
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_1411B0170_9
{
    char _unk0x00[0xBC];
    E8 nBC;                             // 0xBC
};
struct Object_1411B0170_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    int nB8;                            // 0xB8
};
struct Object_1411B0170_11
{
    void* _unk0x00[38];
};
struct Object_1411B0170_12
{
    void* _unk0x00[3];
};
struct Object_1411B0170_13
{
    long long _unk0x00[24];
};
struct Object_1411B0170_14
{
    long long _unk0x00[42];
};
struct Object_1411B0170_15
{
    long long _unk0x00[14];
};
struct Object_1411B0170_16
{
    long long _unk0x00[42];
};
struct Object_1411B0170_17
{
    void* _unk0x00[2];
};
struct Object_1411B0170_18
{
    void* _unk0x00[38];
};
struct Object_1411B0170_19
{
    void* _unk0x00[2];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
extern char g_0000000145E77828[];   // 0x0000000145E77828
extern char g_000000014AFC3758[];   // 0x000000014AFC3758
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
bool empty(void*);   // 0x00000001403975D0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_000000014104AF60(void*, void*);   // 0x000000014104AF60
void* sub_000000014104B7D0(void*, void*, int, int);   // 0x000000014104B7D0
// iblis: differs the result is used here
void* sub_0000000141062F40(void*, void*);   // 0x0000000141062F40
void* sub_0000000141062FB0(void*, void*);   // 0x0000000141062FB0
void* Object_141065160(void*, void*);   // 0x0000000141065160
void sub_0000000141066A50(void*);   // 0x0000000141066A50
void* sub_0000000141068610(void*, void*);   // 0x0000000141068610
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
void* sub_0000000141170F20(void*);   // 0x0000000141170F20
void sub_000000014119C090(void*, void*);   // 0x000000014119C090
bool sub_000000014119CFF0(void*, void*);   // 0x000000014119CFF0
void* sub_000000014124B9E0(void*);   // 0x000000014124B9E0
void* sub_000000014124D4B0(void*);   // 0x000000014124D4B0
void* sub_000000014129F400(Object_14129F400*, Object_14129F400_1*, void*);   // 0x000000014129F400
void* sub_00000001412A0650(Object_1412A0650*, void*, void*, int*, int*);   // 0x00000001412A0650
void sub_00000001412C4600(void*);   // 0x00000001412C4600
float sub_00000001412C46D0(Object_1412C46D0*);   // 0x00000001412C46D0
void sub_00000001412C7710(void*);   // 0x00000001412C7710
void sub_00000001412C7900(void*);   // 0x00000001412C7900
void* sub_0000000141384710(void*);   // 0x0000000141384710
bool sub_00000001413ADA00(void*);   // 0x00000001413ADA00
bool sub_00000001413ADA20(Object_1413ADA20*);   // 0x00000001413ADA20
void* sub_00000001413D7140(void*);   // 0x00000001413D7140
void* sub_00000001413E4040(void*);   // 0x00000001413E4040
void* sub_00000001413E4250(void*);   // 0x00000001413E4250
void* sub_00000001413E8EE0(void*, void*);   // 0x00000001413E8EE0
void sub_00000001413F61E0(void*, void*);   // 0x00000001413F61E0
void* sub_00000001414003E0(void*);   // 0x00000001414003E0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* LoadNonEntityPak(void*, void*, int);   // 0x0000000142B1DC80
void sub_0000000142B203F0(Object_142B203F0_2*, void*);   // 0x0000000142B203F0
void* sub_0000000142B211D0(void*, void*);   // 0x0000000142B211D0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
char const* bcStrStr(void*, void*);   // 0x00000001437767A0
void* bcGetExtension(char*);   // 0x000000014378ED70
void* bcSetExtension(void*, void*, void*, void*);   // 0x000000014378EE60

// 0x00000001411B0170
void* sub_00000001411B0170(void* pArg1, Object_1411B0170_1* pArg2, int nArg3, int nArg4)
{
    Object_1411B0170 tLocal1;
    sub_0000000141062FB0(&tLocal1, 0);
    if (!empty(&pArg2->n00))
    {
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\include\\D2Glue\\resource_manager.h"
        D2_ASSERT_TEXT(bcStrStr(bcGetExtension((char*)c_str(&pArg2->n00)), (void*)".json"), "bcStrStr(bcGetExtension(fileRequest.filename.c_str()), \".json\") != nullptr");
        char aLocal2[160];
        bcSetExtension(aLocal2, (void*)155, c_str(&pArg2->n00), (void*)"pak");
        Object_1411B0170_2 tLocal4 = {};
        int nLocal3 = sub_0000000140549820(&tLocal4, aLocal2);
        Object_1411B0170_7* pLocal5 = (Object_1411B0170_7*)sub_00000001413E8EE0(g_000000014AFC3758, &nLocal3);
        if (pLocal5 != sub_00000001413E4250(g_000000014AFC3758))
        {
            Object_1411B0170_3 tLocal6;
            tracy::ZoneScoped(&tLocal6, g_0000000145E77828, 1);
            Object_1411B0170_4 tLocal7;
            sub_0000000142B211D0(&tLocal7, c_str(&pArg2->n00));
            void* pLocal8 = &tLocal7;
            void* pLocal9 = sub_000000014124D4B0(sub_0000000141170F20(pLocal8));
            Object_1411B0170_6* pLocal10 = (Object_1411B0170_6*)sub_000000014124B9E0(sub_0000000141170F20(pLocal8));
            void* pLocal11 = &((Object_1411B0170_5*)sub_0000000141384710(pLocal9))->nC0;
            if (!pLocal10->n00)
            {
                if (sub_00000001414003E0(&pLocal5->n28) > (void*)0)
                {
                    E8 nLocal12 = (E8)(pLocal5->n08 ? (unsigned char)sub_00000001413ADA00(sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350())) : (unsigned char)sub_00000001413ADA20((Object_1413ADA20*)sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350())));
                    Object_1411B0170_10* pLocal13 = 0;
                    void* pLocal14 = &pLocal5->n28;
                    Object_1411B0170_8* pLocal15 = (Object_1411B0170_8*)sub_00000001413D7140(pLocal14);
                    void* pLocal16 = sub_00000001413E4040(pLocal14);
                    for (; pLocal15 != pLocal16; pLocal15 = (Object_1411B0170_8*)(&pLocal15->nC0))
                    {
                        Object_1411B0170_9* pLocal17 = (Object_1411B0170_9*)pLocal15;
                        if (pLocal17->nBC == nLocal12)
                        {
                            pLocal13 = (Object_1411B0170_10*)pLocal17;
                        }
                    }
                    if (pLocal13)
                    {
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\include\\D2Glue\\resource_manager.h"
                        D2_ASSERT_TEXT(pLocal13->nB8, "modelPak->subPakHash != 0");
                        int nLocal18 = nArg3;
                        void* pLocal19 = c_str(&pLocal13->n00);
                        void* pLocal20;
                        LoadNonEntityPak(&pLocal20, pLocal19, nLocal18);
                        ((Object_1411B0170_5*)sub_0000000141384710(&pLocal20))->nF10 = (unsigned char)nLocal12;
                        void* pLocal21 = &((Object_1411B0170_5*)sub_0000000141384710(pLocal9))->nEF8;
                        sub_00000001413F61E0(pLocal21, &pLocal20);
                        sub_00000001412C7710(&pLocal20);
                    }
                }
                sub_0000000142B203F0((Object_142B203F0_2*)pLocal11, &pLocal5->n10);
                Object_1411B0170_11 tLocal23;
                void* pLocal22 = &tLocal23;
                Object_1411B0170_12 tLocal24;
                sub_0000000141068610(&tLocal1, sub_000000014104AF60(&tLocal24, Object_141065160(pLocal22, pArg2)));
                sub_0000000141066A50(&tLocal24);
                Object_1411B0170_13 tLocal25;
                sub_00000001403558F0((Object_1403558F0*)(&tLocal25), aLocal2);
                Object_1411B0170_14 tLocal26;
                sub_00000001412A0650((Object_1412A0650*)(&tLocal26), pArg2, &tLocal1, &nLocal3, &nArg4);
                Object_1411B0170_16 tLocal28;
                Object_1411B0170_15 tLocal27;
                sub_000000014119C090(&tLocal27, sub_000000014129F400((Object_14129F400*)(&tLocal28), (Object_14129F400_1*)(&nArg3), &tLocal26));
                sub_00000001412C4600(&tLocal28);
                void* pLocal29 = sub_00000001419855E0();
                int nLocal30 = nArg3;
                Object_1411B0170_17 tLocal31;
                sub_0000000141985900((Streamer*)pLocal29, &tLocal31, &tLocal25, nLocal30);
                ReleaseBuffer(*(Buffer*)(&tLocal31));
                sub_00000001412C46D0((Object_1412C46D0*)(&tLocal26));
                ((Object_141321170_1404270D0*)(&tLocal25))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
            }
            sub_00000001412C7900(&tLocal7);
            sub_000000014033AAB0(&tLocal6);
        }
    }
    if (sub_000000014119CFF0(&tLocal1, 0))
    {
        int nLocal32 = nArg4;
        int nLocal33 = nArg3;
        Object_1411B0170_18 tLocal35;
        void* pLocal34 = &tLocal35;
        void* pLocal36 = Object_141065160(pLocal34, pArg2);
        Object_1411B0170_19 tLocal37;
        sub_0000000141068610(&tLocal1, sub_000000014104B7D0(&tLocal37, pLocal36, nLocal33, nLocal32));
        ((SharedRef_141066C60*)(&tLocal37))->SharedRef_141066C60::~SharedRef_141066C60();
    }
    sub_0000000141062F40(pArg1, &tLocal1);
    ((SharedRef_141066C60*)(&tLocal1))->SharedRef_141066C60::~SharedRef_141066C60();
    ((Object_141321170_1404270D0*)pArg2)->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    return pArg1;
}
