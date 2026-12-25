// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C4690;
struct Object_144A22DE0;
struct Object_144A230E0;
struct Object_144A230E0_1;
struct Object_144A230E0_2;
struct Object_144A230E0_3;
struct Object_144A230E0_4;
struct Object_144A230E0_5;
struct Object_144A265C0_Arg3;
struct Object_144A265C0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144A230E0_5
{
    void* _unk0x00[3];
};
struct Object_144A230E0_4
{
    char _unk0x00[0x8];
    Object_144A230E0_3* p08;                // 0x08
};
struct Object_144A230E0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_144A230E0_2
{
    void* _unk0x00[3];
};
struct Object_144A230E0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_144A230E0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_144A22DE0
{
    void sub_0000000144A22DE0();   // 0x0000000144A22DE0
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
    char _unk0x24[0x2C];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    int n58;                                // 0x58
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
bool sub_0000000144A233E0(int, void*, int);   // 0x0000000144A233E0
bool sub_0000000144A25040(void*, void*);   // 0x0000000144A25040
void* sub_0000000144A252C0(void*);   // 0x0000000144A252C0
void* sub_0000000144A25760(void*, int);   // 0x0000000144A25760
bool sub_0000000144A264B0(void*);   // 0x0000000144A264B0
void* sub_0000000144A26530(void*, void*);   // 0x0000000144A26530
void* sub_0000000144A265C0(void*, void*, Object_144A265C0_Arg3);   // 0x0000000144A265C0
void* sub_0000000144A267C0(void*, void*, void*);   // 0x0000000144A267C0
bool sub_0000000144A2AF50();   // 0x0000000144A2AF50
bool sub_0000000144AADC70(void*, void*, void*);   // 0x0000000144AADC70

// 0x0000000144A230E0
void sub_0000000144A230E0(Object_144A22DE0* pArg1, int nArg2, Object_144A230E0_1* pArg3, void* pArg4)
{
    Object_144A22DE0* pLocal1 = pArg1;
    Object_144A230E0 tLocal2;
    sub_0000000144A267C0(pLocal1, &tLocal2, &pArg3->n18);
    Object_144A22DE0* pLocal3 = pArg1;
    Object_144A230E0_2 tLocal4;
    if (sub_0000000144A25040(&tLocal2, sub_0000000144A26530(pLocal3, &tLocal4)))
        return;
    Object_144A230E0_3* pLocal5 = ((Object_144A230E0_4*)sub_0000000144A252C0(&tLocal2))->p08;
    if (nArg2 == 0)
    {
        if (!sub_0000000144A2AF50())
        {
            Object_1403C4690* pLocal6 = (Object_1403C4690*)(&pLocal5->n30);
            Buffer tLocal7;
            sub_00000001403C4690(pLocal6, &tLocal7);
            void* pLocal8 = sub_000000014033EFC0(&tLocal7);
            void* pLocal9 = sub_000000014033DF70(&tLocal7);
            sub_0000000144AADC70(&pLocal5->n00, pLocal9, pLocal8);
            FreeBuffer(tLocal7);
        }
        if (sub_0000000144A233E0(pArg1->n20, &pLocal5->n30, pArg1->n50))
            ++pArg1->n58;
    }
    Object_144A230E0_3* pLocal10 = pLocal5;
    void* pLocal11;
    if (pLocal10)
        pLocal11 = sub_0000000144A25760(pLocal10, 1);
    else
        pLocal11 = nullptr;
    Object_144A22DE0* pLocal12 = pArg1;
    Object_144A230E0 tLocal13;
    tLocal13 = tLocal2;
    Object_144A230E0_5 tLocal14;
    sub_0000000144A265C0(pLocal12, &tLocal14, *(Object_144A265C0_Arg3*)(&tLocal13));
    if (sub_0000000144A264B0(&pArg1->n00))
        pArg1->sub_0000000144A22DE0();
}
