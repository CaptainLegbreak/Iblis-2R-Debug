// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct FT_GlyphSlotRec_GD_FT FT_GlyphSlotRec_GD_FT;
typedef struct Object_1431FD090 Object_1431FD090;
typedef struct Object_1431FEC40 Object_1431FEC40;
typedef struct Object_1431FEC40_1 Object_1431FEC40_1;
typedef struct Object_1431FEC40_2 Object_1431FEC40_2;
typedef struct Object_143205F90_1 Object_143205F90_1;
struct Object_1431FEC40_2
{
    char _unk0x00[0x78];
    Object_143205F90_1* p78;                // 0x78
    char _unk0x80[0x10];
    Object_1431FEC40_1* p90;                // 0x90
};
struct Object_1431FEC40_1
{
    char _unk0x00[0x10];
    Object_1431FD090* p10;                  // 0x10
    Object_1431FEC40* p18;                  // 0x18
};
struct Object_1431FEC40
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_143205F90_1
{
    char _unk0x00[0x8];
    Object_1431FEC40_2* p08;                // 0x08
    Object_143205F90_1* p10;                // 0x10
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
int sub_0000000143205F90(Object_143205F90_1*);   // 0x0000000143205F90
void sub_00000001432061B0(FT_GlyphSlotRec_GD_FT*);   // 0x00000001432061B0

// 0x00000001431FEC40
int sub_00000001431FEC40(Object_1431FEC40_2* pArg1, Object_143205F90_1** pArg2)
{
    Object_1431FEC40* pLocal1;
    Object_1431FD090* pLocal2;
    Object_1431FEC40_1* pLocal3;
    int nLocal4;
    Object_143205F90_1* pLocal5 = 0;
    if (!pArg1)
        return 35;
    if (!pArg1->p90)
        return 6;
    pLocal3 = pArg1->p90;
    pLocal1 = pLocal3->p18;
    pLocal2 = pLocal3->p10;
    do
    {
    } while (0);
    pLocal5 = (Object_143205F90_1*)sub_00000001431FCDB0(pLocal2, pLocal1->n40, &nLocal4);
    if (nLocal4 == 0)
    {
        pLocal5->p08 = pArg1;
        nLocal4 = sub_0000000143205F90(pLocal5);
        if (nLocal4 != 0)
        {
            sub_00000001432061B0((FT_GlyphSlotRec_GD_FT*)pLocal5);
            do
            {
                sub_00000001431FD090(pLocal2, pLocal5);
                pLocal5 = 0;
            } while (0);
            goto Label16;
        }
        pLocal5->p10 = pArg1->p78;
        pArg1->p78 = pLocal5;
        if (pArg2)
            *pArg2 = pLocal5;
        goto Label16;
    }
    if (pArg2)
        *pArg2 = 0;
Label16:
    do
    {
    } while (0);
    return nLocal4;
}
