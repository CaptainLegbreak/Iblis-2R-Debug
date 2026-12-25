// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E630_1;
struct Object_141696530;
struct Object_141696650;
struct Object_141696650_1;
struct Object_141695BC0;
struct Object_141695BC0_1;
struct Object_141695BC0_2;
struct Object_141695BC0_2;
struct Object_141695BC0_4;
struct Object_141695BC0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    char _unk0x10[0x8];
};
struct Object_141695BC0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    int nA8;                            // 0xA8
    char _unk0xAC[0x74];
    int n120;                           // 0x120
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    char _unk0x130[0x21];
    unsigned char n151;                 // 0x151
    char _unk0x152[0x2];
    int n154;                           // 0x154
    unsigned char n158;                 // 0x158
    char _unk0x159[0xF];
    unsigned char n168;                 // 0x168
};
struct Object_141695BC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_141695BC0_4
{
    long long _unk0x00[2];
};

extern unsigned char g_0000000149DC7390;   // 0x0000000149DC7390
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
float GetScale_14019F160();   // 0x000000014158F060
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_0000000141696530(Object_141696530*);   // 0x0000000141696530
void sub_0000000141696650(Object_141696650_1*, Object_141696650*);   // 0x0000000141696650
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40
int sub_00000001416EAE30(int);   // 0x00000001416EAE30
void sub_00000001416EB1D0(void*, int, int, int, int, unsigned char, int, int);   // 0x00000001416EB1D0

// 0x0000000141695BC0
void sub_0000000141695BC0(Object_141695BC0_1* pArg1)
{
    if (g_0000000149DC7390)
    {
        Object_141695BC0 tLocal1;
        tLocal1.f00 = 0.0f;
        tLocal1.f04 = 1.0f;
        tLocal1.f08 = 0.0f;
        tLocal1.f0C = 0.5f;
        sub_0000000141002DC0(pArg1->n50, pArg1->n54, pArg1->n50 + pArg1->n58, pArg1->n54 + pArg1->n5C, &tLocal1, 1);
    }
    if (GetRenderingToHD() && sub_0000000140363840(&pArg1->n00) > (void*)0)
    {
        if (pArg1->n154)
        {
            sub_0000000141696530((Object_141696530*)pArg1);
        }
        else
        {
            if (sub_0000000140363840(&pArg1->n28) > (void*)0)
            {
                Object_141695BC0_2 tLocal2;
                tLocal2 = *(Object_141695BC0_2*)(&pArg1->n80);
                *(Object_141695BC0_4*)(&tLocal2.n08) = *(Object_141695BC0_4*)(&pArg1->n158);
                sub_0000000141002DC0(pArg1->n70, pArg1->n74, pArg1->n70 + pArg1->n78, pArg1->n74 + pArg1->n7C, &pArg1->n168, 1);
                float fLocal3 = GetScale_14019F160();
                void* pLocal4 = c_str(&pArg1->n28);
                sub_00000001416D2B40(pLocal4, (Object_14041E630_1*)(&pArg1->n70), &tLocal2, fLocal3);
            }
            sub_0000000141002DC0(pArg1->n60, pArg1->n64, pArg1->n60 + pArg1->n68, pArg1->n64 + pArg1->n6C, &pArg1->n168, 1);
            float fLocal5 = GetScale_14019F160();
            void* pLocal6 = c_str(&pArg1->n00);
            sub_00000001416D2B40(pLocal6, (Object_14041E630_1*)(&pArg1->n60), &pArg1->n80, fLocal5);
            if (pArg1->n151)
            {
                sub_0000000141696650((Object_141696650_1*)pArg1, (Object_141696650*)(&pArg1->n60));
                if (sub_0000000140363840(&pArg1->n28) > (void*)0)
                {
                    sub_0000000141696650((Object_141696650_1*)pArg1, (Object_141696650*)(&pArg1->n70));
                }
            }
        }
        return;
    }
    bool nLocal7 = pArg1->nA8 == 1;
    int nLocal8 = sub_00000001416EAE30(pArg1->n124);
    int nLocal9 = pArg1->n12C;
    int nLocal10 = pArg1->n128;
    int nLocal11 = pArg1->n154;
    int nLocal12 = pArg1->n120;
    int nLocal13 = pArg1->n64 + pArg1->n6C;
    int nLocal14 = pArg1->n60;
    void* pLocal15 = c_str(&pArg1->n00);
    sub_00000001416EB1D0(pLocal15, nLocal14, nLocal13, nLocal12, nLocal11, (unsigned char)nLocal7, nLocal10, nLocal9);
    sub_00000001416D0C20(nLocal8);
}
