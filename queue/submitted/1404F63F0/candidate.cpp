// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F63F0;
struct Object_1404F63F0_1;
#pragma pack(push, 1)
struct Object_1404F63F0_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    short n09;                              // 0x09
    short n0B;                              // 0x0B
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    int n0F;                                // 0x0F
};
#pragma pack(pop)
struct Object_1404F63F0
{
    void* _unk0x00[6];
};

void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001419F3F20(void*, void*, void*, int);   // 0x00000001419F3F20
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001404F63F0
void sub_00000001404F63F0(void* pArg1, Object_1404F63F0_1* pArg2)
{
    Object_1404F63F0 tLocal1;
    sub_00000001419F3AF0(&tLocal1, pArg1, (void*)19);
    pArg2->n00 = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA61);
    pArg2->n01 = sub_00000001419F3F20(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA62);
    pArg2->n03 = sub_00000001419F3F20(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA63);
    pArg2->n05 = sub_00000001419F3F20(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA64);
    pArg2->n07 = sub_00000001419F3F20(&tLocal1, (void*)7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA65);
    pArg2->n08 = sub_00000001419F3F20(&tLocal1, (void*)7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA66);
    pArg2->n09 = sub_00000001419F3F20(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA67);
    pArg2->n0B = sub_00000001419F3F20(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA68);
    pArg2->n0D = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA69);
    pArg2->n0E = sub_00000001419F3F20(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA6A);
    pArg2->n0F = sub_00000001419F3F20(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA6B);
}
