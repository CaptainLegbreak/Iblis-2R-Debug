// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1431F9B90)(void*, void*);
struct FT_FaceRec;
struct FT_FaceRec_;
struct FT_Size_RequestRec_;
struct Object_1431F9B90;
struct Object_1431F9B90_1;
struct Object_1431F9B90_2;
struct Object_1431F9B90_3;
struct Object_1431F9B90_3
{
    char _unk0x00[0x18];
    Object_1431F9B90_2* p18;                // 0x18
};
struct Object_1431F9B90_2
{
    char _unk0x00[0x98];
    Fn_1431F9B90 p98;                       // 0x98
};
struct Object_1431F9B90_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1431F9B90
{
    char _unk0x00[0x38];
    Object_1431F9B90_1* p38;                // 0x38
};
struct FT_Size_RequestRec_
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct FT_FaceRec
{
    char _unk0x00[0x8];
    int face_flags;                         // 0x08
    char _unk0x0C[0x74];
    Object_1431F9B90* size;                 // 0x80
    char _unk0x88[0x8];
    Object_1431F9B90_3* p90;                // 0x90
};

int sub_00000001431F9AD0(FT_FaceRec*, int);   // 0x00000001431F9AD0
void sub_00000001431FEFD0(FT_FaceRec_*, FT_Size_RequestRec_*);   // 0x00000001431FEFD0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001431FF3A0(void*, void*, unsigned char, void*);   // 0x00000001431FF3A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431F9B90
int sub_00000001431F9B90(FT_FaceRec* pArg1, FT_Size_RequestRec_* pArg2)
{
    int nLocal1 = 0;
    if (!pArg1)
        return 35;
    if (!pArg2 || pArg2->n04 < 0 || pArg2->n08 < 0 || pArg2->n00 >= 5)
        return 6;
    pArg1->size->p38->n10 = 0;
    Object_1431F9B90_2* pLocal2 = pArg1->p90->p18;
    if (pLocal2->p98)
    {
        nLocal1 = pLocal2->p98(pArg1->size, pArg2);
        do
        {
        } while (0);
    }
    else if (!(pArg1->face_flags & 1) && pArg1->face_flags & 2)
    {
        int nLocal3;
        nLocal1 = sub_00000001431FF3A0(pArg1, pArg2, 0, &nLocal3);
        if (nLocal1 != 0)
            return nLocal1;
        return sub_00000001431F9AD0(pArg1, nLocal3);
    }
    else
    {
        sub_00000001431FEFD0((FT_FaceRec_*)pArg1, pArg2);
        do
        {
        } while (0);
    }
    return nLocal1;
}
