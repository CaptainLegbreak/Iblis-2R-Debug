// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143FE90A0;
struct Object_143FE90A0_1;
struct Object_143FE90A0_2;
struct Object_143FE90A0_3;
struct Object_143FE90A0_4;
struct Object_143FE90A0_5;
struct Object_143FE90A0_6;
struct Object_143FE90A0_6
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143FE90A0_5
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143FE90A0_4
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143FE90A0_3
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143FE90A0_2
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_143FE90A0_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_143FE90A0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_0000000143FE88A0(void*, void*);   // 0x0000000143FE88A0
void* sub_0000000143FEA510(void*);   // 0x0000000143FEA510
void* sub_0000000143FEA710(void*);   // 0x0000000143FEA710

// 0x0000000143FE90A0
void* sub_0000000143FE90A0(Object_143FE90A0** pArg1, unsigned char nArg2)
{
    void* pLocal1 = &(*pArg1)->n180;
    void** pLocal2 = (void**)sub_0000000143FEA510(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000143FEA710(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        if (pLocal4)
        {
            if (sub_0000000140336690() || sub_0000000140481490())
            {
                ((Object_143FE90A0_1*)sub_00000001406A3DB0(pLocal4))->nB8 = nArg2;
                sub_0000000140387B90((LootFilterString*)(&((Object_143FE90A0_2*)sub_00000001406A3DB0(pLocal4))->n90), nArg2 ? gszEmptyAssertText : (void*)"right");
            }
            else
            {
                ((Object_143FE90A0_3*)sub_00000001406A3DB0(pLocal4))->n58 = nArg2;
                sub_0000000140387B90((LootFilterString*)(&((Object_143FE90A0_4*)sub_00000001406A3DB0(pLocal4))->n30), nArg2 ? gszEmptyAssertText : (void*)"down");
            }
        }
    }
    if (sub_0000000140336690() || sub_0000000140481490())
    {
        void* pLocal5 = &(*pArg1)->n180;
        ((Object_143FE90A0_5*)sub_00000001406A3DB0(*(void**)sub_0000000143FE88A0(pLocal5, (void*)2)))->n58 = nArg2;
        void* pLocal6;
        if (nArg2)
            pLocal6 = gszEmptyAssertText;
        else
            pLocal6 = (void*)"down";
        void* pLocal7 = &(*pArg1)->n180;
        return sub_0000000140387B90((LootFilterString*)(&((Object_143FE90A0_6*)sub_00000001406A3DB0(*(void**)sub_0000000143FE88A0(pLocal7, (void*)2)))->n30), pLocal6);
    }
}
