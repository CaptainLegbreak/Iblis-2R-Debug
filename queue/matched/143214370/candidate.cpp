// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143214370)(void*, int, void*);
struct FT_FaceRec;
struct Object_143214370;
struct TT_SizeRec_00000001409A1100;
struct Object_143214370
{
    char _unk0x00[0xD8];
    Fn_143214370 pD8;                       // 0xD8
};
struct TT_SizeRec_00000001409A1100
{
    FT_FaceRec* face;                       // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x73];
    int n8C;                                // 0x8C
};
struct FT_FaceRec
{
    char _unk0x00[0x8];
    int face_flags;                         // 0x08
    char _unk0x0C[0x2C4];
    Object_143214370* p2D0;                 // 0x2D0
};

void FT_Select_Metrics(FT_FaceRec*, unsigned long);   // 0x00000001431FEEA0
int sub_000000014320CE40(TT_SizeRec_00000001409A1100*, unsigned char);   // 0x000000014320CE40

// 0x0000000143214370
int sub_0000000143214370(TT_SizeRec_00000001409A1100* pArg1, int nArg2)
{
    FT_FaceRec* pLocal1 = pArg1->face;
    TT_SizeRec_00000001409A1100* pLocal2 = pArg1;
    int nLocal3 = 0;
    pLocal2->n8C = nArg2;
    if (pArg1->face->face_flags & 1)
    {
        FT_Select_Metrics(pArg1->face, nArg2);
        sub_000000014320CE40(pLocal2, 0);
    }
    else
    {
        Object_143214370* pLocal4 = pLocal1->p2D0;
        void* pLocal5 = &pArg1->n18;
        nLocal3 = pLocal4->pD8(pLocal1, nArg2, pLocal5);
        if (nLocal3 != 0)
            pLocal2->n8C = -1;
    }
    return nLocal3;
}
