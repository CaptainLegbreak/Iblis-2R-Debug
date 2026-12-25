// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BB8B0;
struct Object_1431CBE60;
struct sub_0000000142E707A0_Record;
struct Object_1431CBE60
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B8];
    void* ap1C0[1];                         // 0x1C0
    char _unk0x1C8[0x10];
    void* ap1D8[1];                         // 0x1D8
    char _unk0x1E0[0x10];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x10];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xA7];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0xF7];
    unsigned char n3A8;                     // 0x3A8
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern char g_00000001480D61E0[];   // 0x00000001480D61E0
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
float sub_0000000142E77DB0(void*, void*);   // 0x0000000142E77DB0
void sub_0000000143189560(void*);   // 0x0000000143189560
void sub_00000001431BB7E0(void*);   // 0x00000001431BB7E0
void sub_00000001431BB8B0(Object_1431BB8B0*);   // 0x00000001431BB8B0
void sub_00000001431BD440(void*);   // 0x00000001431BD440
void sub_00000001431CEE10(void*, void*);   // 0x00000001431CEE10

// 0x00000001431CBE60
void sub_00000001431CBE60(Object_1431CBE60* pArg1)
{
    pArg1->p00 = g_00000001480D61E0;
    sub_00000001431BD440(&pArg1->n2B0);
    sub_00000001431BD440(&pArg1->n3A8);
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    for (unsigned int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pArg1->ap1F0[(int)nLocal2])
        {
            sub_0000000142E77DB0(&pLocal1->n348, pArg1->ap1F0[(int)nLocal2]);
            pArg1->ap1F0[(int)nLocal2] = nullptr;
        }
        if (pArg1->ap1C0[(int)nLocal2])
        {
            sub_0000000142E77DB0(&pLocal1->n348, pArg1->ap1C0[(int)nLocal2]);
            pArg1->ap1C0[(int)nLocal2] = nullptr;
        }
        if (pArg1->ap1D8[(int)nLocal2])
        {
            sub_0000000142E77DB0(&pLocal1->n348, pArg1->ap1D8[(int)nLocal2]);
            pArg1->ap1D8[(int)nLocal2] = nullptr;
        }
    }
    sub_00000001431CEE10(pArg1, pLocal1);
    sub_00000001431BB8B0((Object_1431BB8B0*)(&pArg1->n3A8));
    sub_00000001431BB8B0((Object_1431BB8B0*)(&pArg1->n2B0));
    VectorDestructorIterator(&pArg1->n208, 56, 3, (void(*)(void*))sub_00000001431BB7E0);
    sub_0000000143189560(pArg1);
}
