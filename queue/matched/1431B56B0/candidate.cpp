// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B56B0;
struct sub_0000000142E707A0_Record;
struct Object_1431B56B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B8];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0xA7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x17];
    unsigned char n298;                     // 0x298
    char _unk0x299[0xF7];
    unsigned char n390;                     // 0x390
    char _unk0x391[0xF7];
    unsigned char n488;                     // 0x488
};

extern char g_000000014807A958[];   // 0x000000014807A958
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000143189260(void*);   // 0x0000000143189260
void sub_00000001431B6970(void*, void*);   // 0x00000001431B6970
void* sub_00000001431BB050(void*);   // 0x00000001431BB050
void* sub_00000001431BB370(void*, void*);   // 0x00000001431BB370

// 0x00000001431B56B0
void* sub_00000001431B56B0(Object_1431B56B0* pArg1)
{
    sub_0000000143189260(pArg1);
    pArg1->p00 = g_000000014807A958;
    VectorConstructorIterator(&pArg1->n1C0, 56, 3, (void(*)(void*))sub_00000001431BB050);
    void* pLocal1 = &pArg1->n298;
    sub_00000001431BB370(pLocal1, (void*)"Popcorn Mesh Skinning Buffer");
    void* pLocal2 = &pArg1->n390;
    sub_00000001431BB370(pLocal2, (void*)"Popcorn Mesh Color Variant Buffer");
    pArg1->n488 = 1;
    sub_00000001403361E0(&pArg1->n268, (void*)24);
    sub_00000001403361E0(&pArg1->n280, (void*)24);
    sub_00000001431B6970(pArg1, sub_0000000142B782F0());
    return pArg1;
}
