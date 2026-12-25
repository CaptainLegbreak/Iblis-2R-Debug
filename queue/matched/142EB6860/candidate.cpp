// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB6860;
struct Object_142EB6860_1;
struct Object_142EB6860_2;
struct Object_142EB6860_3;
struct Object_142EB6860_4;
struct Object_142EB6860_5;
struct Object_1431E03A0;
struct Object_142EB6860_5
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_142EB6860_4
{
    void* _unk0x00[2];
};
struct Object_142EB6860_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
};
struct Object_142EB6860_2
{
    void* _unk0x00[2];
};
struct Object_142EB6860_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_142EB6860
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
};

void sub_00000001408D5890(void*);   // 0x00000001408D5890
void* sub_00000001412D01E0(void*, void*);   // 0x00000001412D01E0
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
void sub_0000000142C9CEA0(void*);   // 0x0000000142C9CEA0
void sub_0000000142EB6A60(void*);   // 0x0000000142EB6A60
bool sub_0000000142EB7750(void*, void*);   // 0x0000000142EB7750
void* sub_0000000142EB79B0(void*);   // 0x0000000142EB79B0
void* sub_0000000142EB7EA0(void*, void*);   // 0x0000000142EB7EA0
void* sub_0000000142EB8290(void*, void*);   // 0x0000000142EB8290
void* sub_0000000142EB83A0(void*);   // 0x0000000142EB83A0
void sub_0000000143002430(void*, void*);   // 0x0000000143002430
unsigned char sub_00000001431E03A0(Object_1431E03A0*, void*, void*, int, float, float, unsigned char);   // 0x00000001431E03A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142EB6860
void sub_0000000142EB6860(Object_142EB6860* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_142EB6860_5* pArg5, float fArg6, float fArg7)
{
    sub_0000000142EB6A60(pArg1);
    int nLocal1 = ((Object_142EB6860_1*)sub_000000014154ACA0(sub_0000000141384520(pArg2)))->n08;
    if (pArg1->n30 < 0 || pArg1->n30 >= nLocal1)
        return;
    Object_142EB6860_2 tLocal2;
    sub_0000000142EB79B0(&tLocal2);
    if (sub_0000000142EB7750(&tLocal2, nullptr))
    {
        sub_0000000142C9CEA0(&tLocal2);
        return;
    }
    Object_142EB6860_3 tLocal3;
    tLocal3.n01 = 1;
    Object_1431E03A0* pLocal4 = (Object_1431E03A0*)sub_0000000142EB83A0(&tLocal2);
    int nLocal5 = pArg1->n30;
    tLocal3.n00 = sub_00000001431E03A0(pLocal4, pArg3, pArg4, nLocal5, fArg6, fArg7, 1);
    if (tLocal3.n00)
    {
        sub_0000000142EB8290(&pArg1->n10, &tLocal2);
        sub_00000001412D01E0(&pArg1->n20, pArg2);
        void* pLocal6 = sub_0000000141384520(&pArg1->n20);
        Object_142EB6860_4 tLocal7;
        Object_142EB6860_4* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000142EB7EA0(pLocal8, &pArg1->n10);
        sub_0000000143002430(pLocal6, pLocal9);
    }
    else
        LogWrite((char const*)"Animation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp", 829, (char const*)"Failed to setup inertialization blend for %s", &pArg5->n04);
    if (0)
        sub_00000001408D5890(&tLocal3);
    sub_0000000142C9CEA0(&tLocal2);
}
