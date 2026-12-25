// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_1419E8F50;
struct Object_1419E8F50
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    float fB0;                              // 0xB0
    int nB4;                                // 0xB4
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001419E8F50(Object_1419E8F50*, int);   // 0x00000001419E8F50

// 0x00000001419E4010
void sub_00000001419E4010(void* pArg1, bool bArg2)
{
    if (bArg2)
    {
        sub_0000000140387B90((LootFilterString*)(&((Object_1419E8F50*)pArg1)->n88), (void*)"true");
        ((Object_1419E8F50*)pArg1)->nB4 = 1;
        ((Object_1419E8F50*)pArg1)->fB0 = 1.0f;
    }
    else
    {
        ((Object_1419E8F50*)pArg1)->nB4 = 0;
        ((Object_1419E8F50*)pArg1)->fB0 = 0.0f;
        sub_0000000140387B90((LootFilterString*)(&((Object_1419E8F50*)pArg1)->n88), (void*)"false");
    }
    sub_00000001419E8F50((Object_1419E8F50*)pArg1, 0x10000);
}
