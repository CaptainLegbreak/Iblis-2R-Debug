// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C780B0;
struct Object_1419F3B90;
struct Object_140C780B0
{
    char _unk0x00[0x18];
};
struct Object_1419F3B90
{
    void* _unk0x00[5];
};

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
void sub_00000001419F3BD0(void*, int, void*, void*, int);   // 0x00000001419F3BD0

// 0x0000000140C780B0
void sub_0000000140C780B0(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned char nArg7, unsigned char nArg8, int nArg9)
{
    Object_140C780B0 tLocal1;
    Object_1419F3B90 tLocal2;
    sub_00000001419F3AF0(&tLocal2, &tLocal1, (void*)17);
    sub_00000001419F3BD0(&tLocal2, 149, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55A);
    sub_00000001419F3BD0(&tLocal2, nArg2, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55B);
    sub_00000001419F3BD0(&tLocal2, nArg3, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55C);
    sub_00000001419F3BD0(&tLocal2, nArg4, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55D);
    sub_00000001419F3BD0(&tLocal2, nArg5, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55E);
    sub_00000001419F3BD0(&tLocal2, nArg6, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55F);
    sub_00000001419F3BD0(&tLocal2, nArg7, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x560);
    sub_00000001419F3BD0(&tLocal2, nArg8, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x561);
    sub_00000001419F3BD0(&tLocal2, nArg9, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x562);
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, sub_00000001419F3B90(&tLocal2));
}
