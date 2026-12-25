// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F6A50;
struct Object_1404F6A50_1;
#pragma pack(push, 1)
struct Object_1404F6A50_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
};
#pragma pack(pop)
struct Object_1404F6A50
{
    void* _unk0x00[6];
};

void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
int sub_00000001419F3F20(void*, void*, void*, int);   // 0x00000001419F3F20

// 0x00000001404F6A50
void sub_00000001404F6A50(void* pArg1, Object_1404F6A50_1* pArg2)
{
    Object_1404F6A50 tLocal1;
    sub_00000001419F3AF0(&tLocal1, pArg1, (void*)9);
    pArg2->n00 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAC6);
    pArg2->n01 = sub_00000001419F3F20(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAC7);
    pArg2->n03 = sub_00000001419F3F20(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAC8);
    pArg2->n05 = sub_00000001419F3F20(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAC9);
    pArg2->n07 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xACA);
    pArg2->n08 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xACB);
}
