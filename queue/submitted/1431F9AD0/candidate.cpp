// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1431F9AD0)(void*, int);
struct FT_FaceRec;
struct Object_1431F9AD0;
struct Object_1431F9AD0_1;
struct Object_1431F9AD0_1
{
    char _unk0x00[0x18];
    Object_1431F9AD0* p18;                  // 0x18
};
struct Object_1431F9AD0
{
    char _unk0x00[0xA0];
    Fn_1431F9AD0 pA0;                       // 0xA0
};
struct FT_FaceRec
{
    char _unk0x00[0x8];
    int face_flags;                         // 0x08
    char _unk0x0C[0x1C];
    int n28;                                // 0x28
    char _unk0x2C[0x54];
    void* size;                             // 0x80
    char _unk0x88[0x8];
    Object_1431F9AD0_1* p90;                // 0x90
};

void FT_Select_Metrics(FT_FaceRec*, unsigned long);   // 0x00000001431FEEA0

// 0x00000001431F9AD0
int sub_00000001431F9AD0(FT_FaceRec* pArg1, int nArg2)
{
    int nLocal1 = 0;
    if (!pArg1 || !(pArg1->face_flags & 2))
        return 35;
    if (nArg2 < 0 || nArg2 >= pArg1->n28)
        return 6;
    Object_1431F9AD0* pLocal2 = pArg1->p90->p18;
    if (pLocal2->pA0)
    {
        nLocal1 = pLocal2->pA0(pArg1->size, nArg2);
        do
        {
        } while (0);
    }
    else
    {
        FT_Select_Metrics(pArg1, nArg2);
        do
        {
        } while (0);
    }
    return nLocal1;
}
