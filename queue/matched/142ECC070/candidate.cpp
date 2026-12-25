// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB6460;
struct Object_142EB64C0;
struct Object_142ECC070;
struct Object_142ECC070_1;
struct Object_142ECC070_1;
struct Object_142ECC070_3;
struct Object_142ECC070_4;
struct Object_142ECC070_5;
struct Object_142ECC070_6;
struct Object_142ECC070_7;
struct Object_142ECC070
{
    void* _unk0x00[2];
};
struct Object_142ECC070_1
{
    void* _unk0x00[2];
};
struct Object_142ECC070_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    float f30;                          // 0x30
    float f34;                          // 0x34
    Object_142ECC070_7* p38;            // 0x38
};
struct Object_142ECC070_4
{
    int n00;                            // 0x00
};
struct Object_142ECC070_5
{
    void* _unk0x00[2];
};
struct Object_142ECC070_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                 // 0x278
};
struct Object_142ECC070_7
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

extern char g_0000000147ADD168[];   // 0x0000000147ADD168
extern unsigned char g_000000014B0229E0;   // 0x000000014B0229E0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_00000001412B22D0(void*, void*);   // 0x00000001412B22D0
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_00000001413EBC80(void*);   // 0x00000001413EBC80
int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
void sub_0000000142E895A0(void*, void*, void*);   // 0x0000000142E895A0
bool sub_0000000142EB6460(Object_142EB6460*);   // 0x0000000142EB6460
bool sub_0000000142EB64C0(Object_142EB64C0*);   // 0x0000000142EB64C0
bool sub_0000000142EB6500(void*);   // 0x0000000142EB6500
void* sub_0000000142EC8D90(void*, int);   // 0x0000000142EC8D90
void* sub_0000000142EC8DD0(void*, int);   // 0x0000000142EC8DD0
bool sub_0000000142EC8F00(void*, int);   // 0x0000000142EC8F00
void* sub_0000000142EC9B60(void*, int);   // 0x0000000142EC9B60
void* sub_0000000142ECB6C0(void*, void*);   // 0x0000000142ECB6C0
void* sub_0000000142ECE7C0(void*);   // 0x0000000142ECE7C0
namespace SkeletonInstance { 
void ComputeSelfWorldPose(void*, float, float, unsigned char);   // 0x0000000143001150
}

// 0x0000000142ECC070
unsigned char sub_0000000142ECC070(Object_142ECC070_3* pArg1, unsigned char nArg2)
{
    Object_142ECC070 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147ADD168, 1);
    Object_142ECC070_1 tLocal2;
    tLocal2 = *(Object_142ECC070_1*)pArg1;
    for (; sub_00000001406E5890(&tLocal2, &pArg1->n10); sub_00000001406E6B50(&tLocal2))
    {
        int nLocal3 = ((Object_142ECC070_4*)sub_00000001406E6980(&tLocal2))->n00;
        void* pLocal4 = pArg1->p20;
        unsigned char nLocal5 = (unsigned char)sub_0000000142EC8F00(pLocal4, nLocal3);
        void* pLocal6 = pArg1->p20;
        Object_142ECC070_5 tLocal7;
        sub_00000001412B22D0(&tLocal7, sub_0000000142EC8DD0(pLocal6, nLocal3));
        void* pLocal8 = &pArg1->n28;
        Object_142ECC070_6* pLocal9 = (Object_142ECC070_6*)sub_0000000142EC8D90(pLocal8, nLocal3);
        void* pLocal10 = &pLocal9->n08;
        unsigned char nLocal11 = 0;
        if (!nLocal5 || sub_0000000142EB6460((Object_142EB6460*)pLocal10))
        {
            nLocal11 = !nLocal11 && !sub_0000000142EB64C0((Object_142EB64C0*)pLocal10) && !sub_0000000142EB6500(pLocal10) ? 0 : 1;
            unsigned long long nLocal12 = 0;
            for (; (void*)nLocal12 < sub_0000000142ECE7C0(&pLocal9->n278); ++nLocal12)
            {
                void* pLocal13 = &pLocal9->n278;
                void* pLocal14 = sub_0000000142ECB6C0(pLocal13, (void*)nLocal12);
                nLocal11 = !nLocal11 && !sub_0000000142EB64C0((Object_142EB64C0*)pLocal14) && !sub_0000000142EB6500(pLocal14) ? 0 : 1;
            }
        }
        nLocal11 = (unsigned char)(nLocal11 | g_000000014B0229E0);
        void* pLocal15 = sub_0000000141384520(&tLocal7);
        float fLocal16 = pArg1->f34;
        float fLocal17 = pArg1->f30;
        SkeletonInstance::ComputeSelfWorldPose(pLocal15, fLocal17, fLocal16, nLocal11);
        if (nLocal11)
        {
            void* pLocal18 = pArg1->p20;
            void* pLocal19 = sub_0000000142EC9B60(pLocal18, nLocal3);
            if (pLocal19)
            {
                sub_0000000142E895A0(pLocal19, sub_00000001413EBC80(&tLocal7), pLocal10);
            }
        }
        sub_0000000141066BE0(&tLocal7);
    }
    sub_000000014154EAF0(&pArg1->p38->n118);
    unsigned char nLocal20 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal20;
}
