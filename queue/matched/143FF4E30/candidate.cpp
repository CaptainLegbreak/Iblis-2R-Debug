// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF4E30;
struct Object_143FF4E30_1;
struct Object_143FF4E30_2;
struct Object_143FF4E30_2
{
    char _unk0x00[0x510];
    unsigned char n510;                     // 0x510
};
struct Object_143FF4E30_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143FF4E30
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x4];
    unsigned char n1A;                      // 0x1A
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710

// 0x0000000143FF4E30
bool sub_0000000143FF4E30(Object_143FF4E30_2* pArg1, Object_143FF4E30_1* pArg2)
{
    Object_143FF4E30* pLocal1 = (Object_143FF4E30*)sub_0000000140699530(pArg2);
    bool bLocal2 = false;
    if (!sub_0000000140336790())
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xC6C9A21286AF9D8ULL:
            if (pLocal1->n10 == 13)
            {
                if (!pLocal1->n15)
                    pArg1->n510 = 1;
                bLocal2 = true;
            }
            break;
        case 0x8BB70AFDE97BD9B1ULL:
            if (pLocal1->n10 == 13)
            {
                pArg1->n510 = 0;
                bLocal2 = true;
            }
        }
    }
    else
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x1E439768F7DD4594ULL:
            if (pLocal1->n10 == 0)
            {
                if (!pLocal1->n1A)
                    pArg1->n510 = 1;
                bLocal2 = true;
            }
            break;
        case 0x4D833CC71F08B3C0ULL:
            if (pLocal1->n10 == 0)
            {
                pArg1->n510 = 0;
                bLocal2 = true;
            }
        }
    }
    return bLocal2;
}
