// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99E50;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430F3A70;
struct Object_1430F3A70_1;
struct Object_1430F3A70_2;
struct Object_1430F3A70_3;
struct Object_1430F3A70_4;
struct Object_1430F3A70_4
{
    char _unk0x00[0x28];
};
struct Object_1430F3A70_3
{
    void* _unk0x00[3];
};
struct Object_1430F3A70_2
{
    char _unk0x00[0xBE0];
    void* pBE0;                             // 0xBE0
};
struct Object_1430F3A70_1
{
    void* _unk0x00[2];
};
struct Object_1430F3A70
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_142C99E50
{
    void* p00;                              // 0x00
    void* _unk0x08[11];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    short _unk0x62;
    int _unk0x64;
    void* _unk0x68[19];
};

void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B72160(void*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_0000000142C9C970(void*);   // 0x0000000142C9C970
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
void* sub_0000000142CA1A40(void*, void*);   // 0x0000000142CA1A40
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_00000001430DFE60(Object_1430DFE60_1*, Object_1430DFE60*, void*);   // 0x00000001430DFE60
void* sub_00000001430E0240(void*, void*);   // 0x00000001430E0240
void* sub_00000001430F5600(void*, void*);   // 0x00000001430F5600
void* sub_00000001430F59F0(void*, void*, void*, void*);   // 0x00000001430F59F0
void* sub_00000001430F5AE0(void*, void*);   // 0x00000001430F5AE0

// 0x00000001430F3A70
void sub_00000001430F3A70(Object_1430F3A70* pArg1, void* pArg2, Object_1430F3A70_2* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p08 = pArg5;
    pArg1->p10 = pArg6;
    pArg1->p18 = pArg4;
    if (pArg1->p08)
    {
        void* pLocal1 = sub_0000000142B63A00();
        Object_1430F3A70_1 tLocal2;
        sub_0000000142B6ECA0(&pArg1->n28, sub_0000000142B72160(pLocal1, &tLocal2, (void*)"fullscreen_v", (void*)"velocity_clear_p"));
        sub_0000000142B6E9B0(&tLocal2);
        Object_142C99E50 tLocal3;
        sub_0000000142C99E50(&tLocal3);
        tLocal3.p00 = pArg3->pBE0;
        tLocal3.n60 = 0;
        tLocal3.n61 = 0;
        void* pLocal4;
        sub_0000000142CA1A40(&pArg1->n20, sub_00000001430F59F0(&pLocal4, (void*)"VelocityClear", pArg1->p08, &pArg1->p18));
        sub_0000000142C9D520(&pLocal4);
        Object_1430DFE60_1* pLocal5 = (Object_1430DFE60_1*)sub_0000000142CA8E20(&pArg1->n20);
        Object_1430F3A70_3 tLocal6;
        Object_1430F3A70_3* pLocal7 = &tLocal6;
        void* pLocal8 = sub_0000000142B6DD10(pLocal7, &pArg1->n28);
        void* pLocal9 = sub_00000001430DFE60(pLocal5, (Object_1430DFE60*)(&tLocal3), pLocal8);
        Object_1430F3A70_4 tLocal10;
        void* pLocal11;
        sub_00000001430F5600(&tLocal10, *(void**)sub_00000001430F5AE0(&pLocal11, pArg1));
        sub_00000001430E0240(pLocal9, &tLocal10);
        sub_0000000142C9C970(&tLocal10);
    }
}
