// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F6760;
struct Object_1404F6760_1;
#pragma pack(push, 1)
struct Object_1404F6760_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    short n07;                              // 0x07
    short n09;                              // 0x09
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
};
#pragma pack(pop)
struct Object_1404F6760
{
    void* _unk0x00[6];
};

void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
int sub_00000001419F3F20(void*, void*, void*, int);   // 0x00000001419F3F20

// 0x00000001404F6760
void sub_00000001404F6760(void* pArg1, Object_1404F6760_1* pArg2)
{
    Object_1404F6760 tLocal1;
    sub_00000001419F3AF0(&tLocal1, pArg1, (void*)17);
    pArg2->n00 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA95);
    pArg2->n01 = sub_00000001419F3F20(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA96);
    pArg2->n03 = sub_00000001419F3F20(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA97);
    pArg2->n05 = sub_00000001419F3F20(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA98);
    pArg2->n07 = sub_00000001419F3F20(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA99);
    pArg2->n09 = sub_00000001419F3F20(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA9A);
    pArg2->n0B = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA9B);
    pArg2->n0C = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA9C);
    pArg2->n0D = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA9D);
}
