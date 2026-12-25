// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA52F0;
struct Object_140EA6080;
struct Object_140EA6080_1;
struct UNIT;
struct Object_140EA6080_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140EA6080
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0xC];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x1CB];
    unsigned char n1E8;                     // 0x1E8
};

extern unsigned char g_0000000145D74E33;   // 0x0000000145D74E33
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
void* sub_0000000140DA52F0(Object_140DA52F0*, unsigned char);   // 0x0000000140DA52F0
int sub_0000000140EA5B40(void*, void*, void*);   // 0x0000000140EA5B40

// 0x0000000140EA6080
void sub_0000000140EA6080(Object_140EA6080* pArg1, Object_140EA6080_1* pArg2)
{
    Object_140EA6080* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (nLocal2 == 244)
    {
        void* pLocal5;
        UNIT* pLocal6;
        void* pLocal7;
        Object_140DA52F0* pLocal8;
        short nLocal9;
        switch (nLocal3)
        {
        case 335:
            pLocal8 = (Object_140DA52F0*)(&nLocal9);
            pLocal7 = sub_0000000140DA52F0(pLocal8, g_0000000145D74E33);
            pLocal6 = pArg2->p18;
            pLocal5 = pArg2->p00;
            sub_0000000140D9FA30(pLocal5, pLocal6, 0x20317274, pLocal7);
            sub_00000001409A5220(pLocal4, 10, 3);
            sub_0000000140EA5B40(pLocal1->p08, pArg2->p18, nullptr);
            break;
        case 336:
            pLocal1->n1C = 0;
            sub_00000001409A5220(pLocal4, 10, 4);
            sub_00000001409A5220(pLocal4, 10, 3);
            break;
        case 337:
            pLocal1->n1C = 0;
            sub_00000001409A5220(pLocal4, 10, 5);
            sub_00000001409A5220(pLocal4, 10, 3);
            break;
        case 338:
            pLocal1->n1C = 0;
            sub_00000001409A5220(pLocal4, 10, 6);
            sub_00000001409A5220(pLocal4, 10, 3);
            break;
        case 339:
            sub_00000001409A52B0(pLocal4, 10, 1);
            sub_00000001409A5220(pLocal4, 10, 3);
            sub_0000000140DA07C0(&pLocal1->n1E8, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 394));
            sub_00000001409A5220(pLocal4, 10, 10);
            sub_00000001409A5220(pLocal4, 10, 4);
            sub_00000001409A5220(pLocal4, 10, 6);
            sub_00000001409A5220(pLocal4, 10, 5);
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}
