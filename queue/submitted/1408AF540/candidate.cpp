// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408AF540;
struct Object_1408AF540_1;
struct Object_1408AF540_2;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1408AF540_2
{
    char _unk0x00[0x400];
};
struct Object_1408AF540_1
{
    char _unk0x00[0x400];
};
struct Object_1408AF540
{
    char _unk0x00[0x400];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001408AF540
void* sub_00000001408AF540(void* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (pArg3 && !INVENTORYGetHandItem(pArg3) && pArg4)
    {
        Object_1408AF540 tLocal2 = {};
        Object_1408AF540_1 tLocal3 = {};
        Object_1408AF540_2 tLocal4 = {};
        void* pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline"));
        int nLocal6 = 0;
        sub_000000014040D2A0(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ItemStats1b")));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal2), 1));
        sub_000000014033D8E0(&tLocal1, pLocal5);
        int nLocal7 = sub_0000000140A41670(pArg4);
        if (nLocal7 != 8)
        {
            sub_000000014040D210(&tLocal3, sub_0000000140F44550((unsigned short)(nLocal7 + 0x2AA5)));
            sub_000000014040D210(&tLocal3, pLocal5);
            if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x641) != nLocal7)
                nLocal6 = 1;
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal3), nLocal6));
        sub_00000001404CE460(pArg4, &tLocal4);
        sub_0000000140406C30((char*)(&tLocal4), 0);
        sub_000000014033D8E0(&tLocal1, &tLocal4);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
