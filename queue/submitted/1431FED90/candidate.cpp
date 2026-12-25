// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1431FED90)(void*);
struct FT_GlyphSlotRec_GD_FT;
struct Object_1431FD090;
struct Object_1431FED90;
struct Object_1431FED90_1;
struct Object_1431FED90_1
{
    char _unk0x00[0x78];
    FT_GlyphSlotRec_GD_FT* p78;             // 0x78
    char _unk0x80[0x10];
    Object_1431FED90* p90;                  // 0x90
};
struct Object_1431FED90
{
    char _unk0x00[0x10];
    Object_1431FD090* p10;                  // 0x10
};
struct FT_GlyphSlotRec_GD_FT
{
    char _unk0x00[0x8];
    Object_1431FED90_1* face;               // 0x08
    FT_GlyphSlotRec_GD_FT* p10;             // 0x10
    char _unk0x18[0x10];
    Fn_1431FED90 p28;                       // 0x28
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_00000001432061B0(FT_GlyphSlotRec_GD_FT*);   // 0x00000001432061B0

// 0x00000001431FED90
void sub_00000001431FED90(FT_GlyphSlotRec_GD_FT* pArg1)
{
    if (pArg1)
    {
        Object_1431FED90* pLocal1 = pArg1->face->p90;
        Object_1431FD090* pLocal2 = pLocal1->p10;
        FT_GlyphSlotRec_GD_FT* pLocal3 = nullptr;
        FT_GlyphSlotRec_GD_FT* pLocal4 = pArg1->face->p78;
        while (pLocal4)
        {
            if (pLocal4 == pArg1)
            {
                if (!pLocal3)
                    pArg1->face->p78 = pLocal4->p10;
                else
                    pLocal3->p10 = pLocal4->p10;
                if (pArg1->p28)
                    pArg1->p28(pArg1);
                sub_00000001432061B0(pArg1);
                do
                {
                    sub_00000001431FD090(pLocal2, pArg1);
                    pArg1 = nullptr;
                } while (0);
                break;
            }
            pLocal3 = pLocal4;
            pLocal4 = pLocal4->p10;
        }
    }
}
