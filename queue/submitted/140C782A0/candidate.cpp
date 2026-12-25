// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C782A0;
struct Object_1419F3B90;
struct Object_140C782A0
{
    char _unk0x00[0x10];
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

// 0x0000000140C782A0
void sub_0000000140C782A0(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5, unsigned char nArg6)
{
    Object_140C782A0 tLocal1;
    Object_1419F3B90 tLocal2;
    sub_00000001419F3AF0(&tLocal2, &tLocal1, (void*)9);
    sub_00000001419F3BD0(&tLocal2, 150, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x56F);
    sub_00000001419F3BD0(&tLocal2, nArg2, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x570);
    sub_00000001419F3BD0(&tLocal2, nArg3, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x571);
    sub_00000001419F3BD0(&tLocal2, nArg4, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x572);
    sub_00000001419F3BD0(&tLocal2, nArg5, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x573);
    sub_00000001419F3BD0(&tLocal2, nArg6, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x574);
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, sub_00000001419F3B90(&tLocal2));
}
