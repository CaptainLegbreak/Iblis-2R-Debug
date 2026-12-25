// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140383850;
struct Object_14038E880_1;
struct Object_1414CBAE0;
struct Object_142F5AED0;
struct Object_14315BC00;
struct Object_14317E4F0_1;
struct Object_1431B9430;
struct Object_1431B9430_1;
struct Object_1431B9430_2;
struct Object_1431B9430_3;
struct Object_1431B9430_4;
struct Object_1431B9430_5;
struct Object_1431B9430_6;
struct Object_1431B9430_7;
struct Object_1431B9430_8;
struct Object_1431B9430_9;
struct Object_1431B9430_8;
struct Object_1431B9430_11;
struct Object_1431B9430_12;
struct Object_1431B9430
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xB7];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xE7];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x17];
    unsigned char n200;                 // 0x200
};
struct Object_1431B9430_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1431B9430_2
{
    int _unk0x00[3];
};
struct Object_1431B9430_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
};
struct Object_1431B9430_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1431B9430_5
{
    long long _unk0x00[3];
};
struct Object_1431B9430_6
{
    int _unk0x00[3];
};
struct Object_1431B9430_7
{
    int _unk0x00[3];
};
struct Object_1431B9430_8
{
    void* _unk0x00[3];
};
struct Object_1431B9430_9
{
    long long _unk0x00[3];
};
struct Object_1431B9430_11
{
    unsigned char n00;                  // 0x00
};
struct Object_1431B9430_12
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140383850(Object_140383850*);   // 0x0000000140383850
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void* sub_000000014038E880(Object_14038E880_1*);   // 0x000000014038E880
int sub_00000001409426F0(int);   // 0x00000001409426F0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* sub_0000000141A36D90(void*, float, float, float);   // 0x0000000141A36D90
void* sub_0000000141B06E60(void*, void*, void*);   // 0x0000000141B06E60
void sub_0000000141EC8490(void*, void*);   // 0x0000000141EC8490
void* sub_0000000142F5AED0(Object_142F5AED0*);   // 0x0000000142F5AED0
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void* sub_0000000143178E20(void*, unsigned int);   // 0x0000000143178E20
void* sub_0000000143179070(void*, void*);   // 0x0000000143179070
int sub_000000014317AC40(void*);   // 0x000000014317AC40
namespace PopcornConfig { 
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
}
void sub_000000014317C090(void*, int);   // 0x000000014317C090
int sub_000000014317C270(void*);   // 0x000000014317C270
void* sub_000000014317E2D0(void*);   // 0x000000014317E2D0
void* sub_000000014317E4F0(Object_14317E4F0_1*);   // 0x000000014317E4F0
bool sub_00000001431B9EB0(void*, void*, unsigned char);   // 0x00000001431B9EB0
bool sub_00000001431B9F20(void*, void*, unsigned char);   // 0x00000001431B9F20
void* sub_00000001431BC8E0(void*, unsigned short);   // 0x00000001431BC8E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001431B9430
void sub_00000001431B9430(Object_1431B9430* pArg1)
{
    Object_1431B9430_1* pLocal1 = (Object_1431B9430_1*)sub_0000000142F5AED0((Object_142F5AED0*)sub_000000014110FCC0(&pArg1->nF8));
    if (pLocal1)
    {
        sub_000000014038E880((Object_14038E880_1*)(&pArg1->n40));
        void* pLocal2 = &pArg1->n30;
        sub_000000014317C090(pLocal2, sub_00000001409426F0(sub_000000014317C270(&pLocal1->n04)));
        unsigned int nLocal3 = 0;
        for (; nLocal3 < (unsigned int)sub_000000014317AC40(&pArg1->n30); ++nLocal3)
        {
            void* pLocal4 = &pLocal1->n04;
            Object_1431B9430_3 tLocal5;
            *(Object_1431B9430_2*)(&tLocal5.f10) = *(Object_1431B9430_2*)sub_0000000143179070(pLocal4, (void*)(unsigned long long)nLocal3);
            void* pLocal6 = &pLocal1->n04;
            *(Object_1431B9430_2*)(&tLocal5) = *(Object_1431B9430_2*)(&((Object_1431B9430_4*)sub_0000000143179070(pLocal6, (void*)(unsigned long long)nLocal3))->n0C);
            Object_1431B9430_5 tLocal7;
            sub_0000000140383850((Object_140383850*)(&tLocal7));
            Object_1431B9430_6 tLocal9;
            void* pLocal8 = sub_0000000141A36D90(&tLocal9, tLocal5.f00, tLocal5.f04, tLocal5.f08);
            Object_1431B9430_7 tLocal11;
            void* pLocal10 = sub_0000000141A36D90(&tLocal11, tLocal5.f10, tLocal5.f14, tLocal5.f18);
            Object_1431B9430_9 tLocal12;
            Object_1431B9430_8 tLocal13;
            tLocal13 = *(Object_1431B9430_8*)sub_0000000141B06E60(&tLocal12, pLocal10, pLocal8);
            void* pLocal14 = &pArg1->n30;
            *(Object_1431B9430_8*)sub_0000000143178E20(pLocal14, nLocal3) = tLocal13;
            sub_0000000140385F40(&tLocal12);
            sub_0000000140385F40(&tLocal7);
            void* pLocal15 = &pArg1->n40;
            void* pLocal16 = &pArg1->n30;
            sub_0000000141EC8490(pLocal15, sub_0000000143178E20(pLocal16, nLocal3));
        }
        pArg1->n28 = sub_00000001409426F0(sub_000000014317C270(&pLocal1->n04));
        Object_1431B9430_11 tLocal18 = {};
        unsigned char nLocal17 = tLocal18.n00;
        unsigned char nLocal19 = nLocal17;
        void* pLocal20 = sub_000000014317E4F0((Object_14317E4F0_1*)(&pLocal1->n04));
        void* pLocal21 = sub_000000014317E2D0(&pLocal1->n04);
        pArg1->n1E8 = (unsigned char)sub_00000001431B9F20(pLocal21, pLocal20, nLocal19);
        Object_1431B9430_12 tLocal23 = {};
        unsigned char nLocal22 = tLocal23.n00;
        unsigned char nLocal24 = nLocal22;
        void* pLocal25 = sub_000000014317E4F0((Object_14317E4F0_1*)(&pLocal1->n04));
        void* pLocal26 = sub_000000014317E2D0(&pLocal1->n04);
        unsigned char nLocal27 = (unsigned char)sub_00000001431B9EB0(pLocal26, pLocal25, nLocal24);
        if (nLocal27)
        {
            sub_00000001431BC8E0(&pArg1->n200, 256);
        }
        if (sub_000000014315BC00((Object_14315BC00*)pArg1) && pArg1->n28 > (unsigned int)PopcornConfig::GetMaxParticleSubmeshes())
        {
            void* pLocal28 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n100));
            int nLocal29 = pArg1->n28;
            int nLocal30 = PopcornConfig::GetMaxParticleSubmeshes();
            LogWrite("PopcornMeshBatchKey", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_impl.h", 376, "Too many meshes in an animated model file! The limit is %d and the model has %d. Model path: '%s'.", nLocal30, nLocal29, pLocal28);
        }
    }
}
