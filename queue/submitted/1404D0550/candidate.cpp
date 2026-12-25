// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D0550;
struct Object_1404D0550_1;
struct UNIT;
struct Object_1404D0550_1
{
    char _unk0x00[0x400];
};
struct Object_1404D0550
{
    char _unk0x00[0x200];
};

void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
void* sub_0000000140A441D0(UNIT*);   // 0x0000000140A441D0
int sub_0000000140F44B20();   // 0x0000000140F44B20
void sub_0000000140F4D040(void*, void*, void*, int, int);   // 0x0000000140F4D040

// 0x00000001404D0550
unsigned char sub_00000001404D0550(UNIT* pArg1, void* pArg2)
{
    if (ITEMS_CheckItemFlag(pArg1, 0x1000000, 103, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
    {
        switch (sub_0000000140A3F7E0(pArg1))
        {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            return 0;
        }
        Object_1404D0550 tLocal1;
        sub_00000001403BE0F0(&tLocal1, sub_0000000140A441D0(pArg1));
        Object_1404D0550_1 tLocal2;
        sub_0000000140F4D040(&tLocal2, &tLocal1, pArg2, sub_0000000140F44B20(), 1);
        sub_000000014040D2A0(pArg2, &tLocal2);
        return 1;
    }
    return 0;
}
