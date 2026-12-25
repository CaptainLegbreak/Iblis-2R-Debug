// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_FaceRec;
struct FT_Size_Metrics;
struct FT_FaceRec
{
    char _unk0x00[0x6A];
    short n6A;                              // 0x6A
    short n6C;                              // 0x6C
    short n6E;                              // 0x6E
    short n70;                              // 0x70
};
struct FT_Size_Metrics
{
    char _unk0x00[0x4];
    int x_scale;                            // 0x04
    int y_scale;                            // 0x08
    int ascender;                           // 0x0C
    int descender;                          // 0x10
    int height;                             // 0x14
    int max_advance;                        // 0x18
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here

// 0x0000000143206D50
void sub_0000000143206D50(FT_FaceRec* pArg1, FT_Size_Metrics* pArg2)
{
    pArg2->ascender = sub_00000001431FBA20(pArg1->n6A, pArg2->y_scale) + 63 & 0xFFFFFFC0;
    pArg2->descender = sub_00000001431FBA20(pArg1->n6C, pArg2->y_scale) & 0xFFFFFFC0;
    pArg2->height = sub_00000001431FBA20(pArg1->n6E, pArg2->y_scale) + 32 & 0xFFFFFFC0;
    pArg2->max_advance = sub_00000001431FBA20(pArg1->n70, pArg2->x_scale) + 32 & 0xFFFFFFC0;
}
