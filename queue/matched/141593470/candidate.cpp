// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141593470;
struct Object_141593470
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    float f08;                              // 0x08
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140FFCC80();   // 0x0000000140FFCC80
void sub_0000000140FFCC90(unsigned char);   // 0x0000000140FFCC90
void sub_0000000141418AF0();   // 0x0000000141418AF0
void sub_0000000141418F10();   // 0x0000000141418F10
void sub_0000000141418F30(unsigned char);   // 0x0000000141418F30
void sub_0000000141418F80();   // 0x0000000141418F80
void sub_0000000141419000(unsigned char);   // 0x0000000141419000

// 0x0000000141593470
void sub_0000000141593470()
{
    bool bLocal1 = sub_0000000140336790();
    sub_0000000140FFCC90(bLocal1);
    Object_141593470* pLocal2 = (Object_141593470*)sub_0000000140FFCC80();
    bool bLocal3 = pLocal2->f08 != pLocal2->f04 && pLocal2->f08 == 1.0f && !sub_0000000140336790();
    bool bLocal4 = pLocal2->f08 != pLocal2->f04 && pLocal2->f08 == 0.0f && !sub_0000000140336790();
    if (bLocal1)
    {
        bLocal3 = false;
        bLocal4 = false;
    }
    if (bLocal3)
        sub_0000000141418AF0();
    else
    {
        sub_0000000141418F80();
        sub_0000000141418F10();
        sub_0000000141418F30(1);
    }
    sub_0000000141419000(bLocal4);
}
