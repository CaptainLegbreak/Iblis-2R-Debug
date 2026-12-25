// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143231880)(void*, void*, void*);
typedef void (*Fn_143231880_1)(void*, int, int, int, int);
struct CFF_SizeRec_FT;
struct Context_140970020;
struct FT_FaceRec;
struct Object_1431FEFD0_1;
struct Object_143231880;
struct Object_143231880_1;
struct Object_143231880_2;
struct Object_143231880_3;
struct Object_143231880_4;
struct Object_143231880_4
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_143231880_3
{
    void* p00;                              // 0x00
    void* ap08[1];                          // 0x08
};
struct Object_143231880_2
{
    char _unk0x00[0x624];
    int n624;                               // 0x624
    char _unk0x628[0x288];
    unsigned int n8B0;                      // 0x8B0
    char _unk0x8B4[0x4];
    Object_143231880_4* ap8B8[1];           // 0x8B8
};
struct Object_143231880_1
{
    char _unk0x00[0x8];
    Fn_143231880_1 p08;                     // 0x08
};
struct Object_143231880
{
    char _unk0x00[0xD0];
    Fn_143231880 pD0;                       // 0xD0
};
struct CFF_SizeRec_FT
{
    FT_FaceRec* face;                       // 0x00
    char _unk0x08[0x14];
    int x_scale;                            // 0x1C
    int y_scale;                            // 0x20
    char _unk0x24[0x14];
    Object_143231880_3** internal;          // 0x38
    int strike_index;                       // 0x40
};
struct FT_FaceRec
{
    char _unk0x00[0x8];
    int face_flags;                         // 0x08
    char _unk0x0C[0x2C4];
    Object_143231880* p2D0;                 // 0x2D0
    char _unk0x2D8[0xD0];
    Object_143231880_2* p3A8;               // 0x3A8
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs its verified types are not declared in this unit
void sub_00000001431FEFD0(FT_FaceRec*, Object_1431FEFD0_1*);   // 0x00000001431FEFD0
int sub_0000000143231AC0(CFF_SizeRec_FT*, unsigned long);   // 0x0000000143231AC0
void* sub_00000001432382C0(Context_140970020*);   // 0x00000001432382C0

// 0x0000000143231880
int sub_0000000143231880(CFF_SizeRec_FT* pArg1, Object_1431FEFD0_1* pArg2)
{
    CFF_SizeRec_FT* pLocal1 = pArg1;
    if (pArg1->face->face_flags & 2)
    {
        FT_FaceRec* pLocal2 = pArg1->face;
        Object_143231880* pLocal3 = pLocal2->p2D0;
        int nLocal4;
        if (pLocal3->pD0(pLocal2, pArg2, &nLocal4))
            pLocal1->strike_index = -1;
        else
            return sub_0000000143231AC0(pArg1, nLocal4);
    }
    sub_00000001431FEFD0(pArg1->face, pArg2);
    Object_143231880_1* pLocal5 = (Object_143231880_1*)sub_00000001432382C0((Context_140970020*)pLocal1);
    if (pLocal5)
    {
        FT_FaceRec* pLocal6 = pArg1->face;
        Object_143231880_2* pLocal7 = pLocal6->p3A8;
        Object_143231880_3* pLocal8 = *pArg1->internal;
        int nLocal9 = pLocal7->n624;
        pLocal5->p08(pLocal8->p00, pArg1->x_scale, pArg1->y_scale, 0, 0);
        for (unsigned int nLocal10 = pLocal7->n8B0; nLocal10 > 0; --nLocal10)
        {
            Object_143231880_4* pLocal11 = pLocal7->ap8B8[(unsigned long long)(nLocal10 - 1)];
            int nLocal12 = pLocal11->n44;
            int nLocal13;
            int nLocal14;
            if (nLocal9 != nLocal12)
            {
                nLocal13 = sub_00000001431FB910(pArg1->x_scale, nLocal9, nLocal12);
                nLocal14 = sub_00000001431FB910(pArg1->y_scale, nLocal9, nLocal12);
            }
            else
            {
                nLocal13 = pArg1->x_scale;
                nLocal14 = pArg1->y_scale;
            }
            pLocal5->p08(pLocal8->ap08[(unsigned long long)(nLocal10 - 1)], nLocal13, nLocal14, 0, 0);
        }
    }
    return 0;
}
