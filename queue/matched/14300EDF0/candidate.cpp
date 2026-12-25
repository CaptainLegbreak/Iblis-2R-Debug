// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141499710;
struct Object_14300BF80_2;
struct Object_14300C1B0;
struct Object_14300EDF0;
struct Object_14300EDF0_1;
struct Object_14300EDF0_1;
struct alignas(8) Object_14300EDF0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    int n14;                            // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x14];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    float f40;                          // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
};
struct alignas(8) Object_14300EDF0_1
{
    long long _unk0x00[5];
};

bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
bool sub_00000001409F19C0(float, float, float);   // 0x00000001409F19C0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void sub_00000001412CDE40(void*);   // 0x00000001412CDE40
unsigned char sub_0000000141499710(Object_141499710*, unsigned int, float*);   // 0x0000000141499710
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
bool sub_000000014149C370(float);   // 0x000000014149C370
float sub_000000014300BAE0(int);   // 0x000000014300BAE0
void sub_000000014300BF80(Object_14300C1B0*, int, void*, Object_14300BF80_2*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80
void sub_000000014300F190(void*, void*, int);   // 0x000000014300F190
void* sub_0000000143013590(void*, void*);   // 0x0000000143013590
float sub_0000000143019120(void*);   // 0x0000000143019120

// 0x000000014300EDF0
void sub_000000014300EDF0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    float fLocal3 = 0.0f;
    float fLocal4 = 0.0f;
    int nLocal5 = 0;
    void* pLocal6 = sub_00000001406E6670(pArg2);
    if (sub_00000001406D3180(pLocal6, 0, &nLocal1))
    {
        void* pLocal7 = sub_00000001406E6670(pArg2);
        if (sub_00000001406D3180(pLocal7, 1, &nLocal2))
        {
            void* pLocal8 = sub_00000001406E6670(pArg2);
            if (sub_0000000141499710((Object_141499710*)pLocal8, 2, &fLocal3))
            {
                void* pLocal9 = sub_00000001406E6670(pArg2);
                if (sub_0000000141499710((Object_141499710*)pLocal9, 3, &fLocal4))
                {
                    void* pLocal10 = sub_00000001406E6670(pArg2);
                    if (sub_00000001406D3180(pLocal10, 4, &nLocal5))
                    {
                        Object_14300EDF0 tLocal11;
                        if (sub_000000014149C370(sub_000000014149C0E0(sub_00000001406E6670(pArg2))))
                        {
                            tLocal11.f18 = sub_000000014300BAE0(nArg3);
                        }
                        else
                        {
                            tLocal11.f18 = sub_000000014149C0E0(sub_00000001406E6670(pArg2));
                        }
                        tLocal11.n00 = nArg3;
                        tLocal11.n04 = nLocal1;
                        tLocal11.n08 = nLocal2;
                        tLocal11.f0C = fLocal3;
                        tLocal11.f10 = fLocal4;
                        tLocal11.n14 = nLocal5;
                        float fLocal12 = 9.99999975e-05f;
                        if (sub_00000001409F19C0(tLocal11.f18, 0.0f, 9.99999975e-05f))
                        {
                            sub_0000000143019120(&tLocal11.n30);
                            tLocal11.f40 = 0.0f;
                            tLocal11.n44 = 1;
                            tLocal11.n45 = 1;
                            Object_14300EDF0_1 tLocal13 = {};
                            sub_0000000143013590(&tLocal11.n30, pArg2);
                            tLocal13 = *(Object_14300EDF0_1*)(&tLocal11);
                            sub_000000014300F190(pArg1, &tLocal11.n30, nArg3);
                            sub_00000001412CDE40(&tLocal11.n30);
                        }
                        else
                        {
                            sub_000000014300BF80((Object_14300C1B0*)pArg1, nArg3, pArg2, (Object_14300BF80_2*)(&tLocal11), 1, 1, 1);
                        }
                    }
                }
            }
        }
    }
    sub_0000000141066AE0(pArg2);
}
