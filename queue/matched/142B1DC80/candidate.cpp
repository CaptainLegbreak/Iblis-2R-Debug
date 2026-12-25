// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Object_142B203F0_2;
struct Object_142B385E0;
struct Object_142B385E0_1;
struct Streamer;
struct Object_142B1DC80;
struct Object_142B1DC80_1;
struct Object_142B1DC80_2;
struct Object_142B1DC80_3;
struct Object_142B1DC80_4;
struct Object_142B1DC80_5;
struct Object_142B1DC80_6;
struct Object_142B1DC80_7;
struct Object_142B1DC80_8;
struct Object_142B1DC80
{
};
struct Object_142B1DC80_1
{
    void* _unk0x00[2];
};
struct Object_142B1DC80_2
{
    void* _unk0x00[2];
};
struct Object_142B1DC80_3
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xE2F];
    unsigned char nEF0;                 // 0xEF0
};
struct Object_142B1DC80_4
{
    unsigned char n00;                  // 0x00
};
struct Object_142B1DC80_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B1DC80_6
{
    void* _unk0x00[24];
};
struct Object_142B1DC80_7
{
    long long _unk0x00[14];
};
struct Object_142B1DC80_8
{
    void* _unk0x00[2];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000147935A48[];   // 0x0000000147935A48
extern char g_000000014AFC3758[];   // 0x000000014AFC3758
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000141170F20(void*);   // 0x0000000141170F20
void* sub_000000014124B9E0(void*);   // 0x000000014124B9E0
void* sub_000000014124D4B0(void*);   // 0x000000014124D4B0
void* sub_00000001412AEAB0(void*, void*);   // 0x00000001412AEAB0
void sub_00000001412C7900(void*);   // 0x00000001412C7900
void* sub_0000000141384710(void*);   // 0x0000000141384710
void* sub_00000001413E4250(void*);   // 0x00000001413E4250
void* sub_00000001413E8EE0(void*, void*);   // 0x00000001413E8EE0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
int sub_0000000142A22320(void*, int);   // 0x0000000142A22320
void sub_0000000142B203F0(Object_142B203F0_2*, void*);   // 0x0000000142B203F0
void* sub_0000000142B211D0(void*, void*);   // 0x0000000142B211D0
void sub_0000000142B23FE0(void*, void*);   // 0x0000000142B23FE0
void* sub_0000000142B385E0(Object_142B385E0*, int*, Object_142B385E0_1*);   // 0x0000000142B385E0
void sub_0000000142B39730(void*, void*);   // 0x0000000142B39730
void* sub_0000000142B3B070(void*, void*);   // 0x0000000142B3B070

namespace ResourceManager {
// 0x0000000142B1DC80
void* LoadNonEntityPak(void* pArg1, void* pArg2, int nArg3)
{
    Object_142B1DC80 tLocal2 = {};
    int nLocal1 = sub_0000000140549820(&tLocal2, pArg2);
    Object_142B1DC80_5* pLocal3 = (Object_142B1DC80_5*)sub_00000001413E8EE0(g_000000014AFC3758, &nLocal1);
    if (pLocal3 == sub_00000001413E4250(g_000000014AFC3758))
    {
        sub_0000000142B3B070(pArg1, 0);
        return pArg1;
    }
    Object_142B1DC80_1 tLocal4;
    tracy::ZoneScoped(&tLocal4, g_0000000147935A48, 1);
    Object_142B1DC80_2 tLocal5;
    sub_0000000142B211D0(&tLocal5, pArg2);
    void* pLocal6 = &tLocal5;
    void* pLocal7 = sub_000000014124D4B0(sub_0000000141170F20(pLocal6));
    Object_142B1DC80_4* pLocal8 = (Object_142B1DC80_4*)sub_000000014124B9E0(sub_0000000141170F20(pLocal6));
    void* pLocal9 = &((Object_142B1DC80_3*)sub_0000000141384710(pLocal7))->nC0;
    if (pLocal8->n00)
    {
        sub_00000001412AEAB0(pArg1, pLocal7);
        sub_00000001412C7900(&tLocal5);
        sub_000000014033AAB0(&tLocal4);
        return pArg1;
    }
    else
    {
        void* pLocal10 = &((Object_142B1DC80_3*)sub_0000000141384710(pLocal7))->nEF0;
        sub_0000000142A22320(pLocal10, 0);
    }
    sub_0000000142B203F0((Object_142B203F0_2*)pLocal9, &pLocal3->n10);
    Object_142B1DC80_6 tLocal11;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal11), pArg2);
    int nLocal12;
    sub_0000000142B39730(&nLocal12, &nLocal1);
    void* pLocal14;
    Object_142B1DC80_7 tLocal13;
    sub_0000000142B23FE0(&tLocal13, sub_0000000142B385E0((Object_142B385E0*)(&pLocal14), &nArg3, (Object_142B385E0_1*)(&nLocal12)));
    void* pLocal15 = sub_00000001419855E0();
    int nLocal16 = nArg3;
    Object_142B1DC80_8 tLocal17;
    sub_0000000141985900((Streamer*)pLocal15, &tLocal17, &tLocal11, nLocal16);
    ReleaseBuffer(*(Buffer*)(&tLocal17));
    sub_00000001412AEAB0(pArg1, pLocal7);
    ((Object_141321170_1404270D0*)(&tLocal11))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_00000001412C7900(&tLocal5);
    sub_000000014033AAB0(&tLocal4);
    return pArg1;
}
}
