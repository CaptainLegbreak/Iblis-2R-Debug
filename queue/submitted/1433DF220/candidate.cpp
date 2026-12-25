// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DF220;
struct Object_1433DF220_1;
struct Object_1433E6EE0_1;
struct Object_1433DF220_1
{
    char _unk0x00[0x50];
};
struct Object_1433DF220
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1433E6EE0_1
{
    char _unk0x00[0x5D8];
    void* p5D8;                             // 0x5D8
};

extern char g_00000001481C1080[];   // 0x00000001481C1080
extern Object_1433E6EE0_1* g_000000014B0799F8;   // 0x000000014B0799F8
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433E6FB0(void*, void*);   // 0x00000001433E6FB0
void sub_00000001433E7200(void*, void*, void*);   // 0x00000001433E7200
void* sub_000000014341F6E0(void*, int, void*, void*);   // 0x000000014341F6E0

// 0x00000001433DF220
void* sub_00000001433DF220(Object_1433DF220* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481C1080;
    sub_00000001433E6FB0(pArg1, pArg4);
    if (sub_00000001433DF1F0(*pArg4))
    {
    }
    else
    {
        Object_1433DF220_1 tLocal1;
        pArg1->p10 = sub_000000014341F6E0(pArg2, nArg3, &tLocal1, pArg4);
        if (sub_00000001433DF1F0(*pArg4))
        {
        }
        else
        {
            pArg1->p08 = pArg1->p10;
            sub_00000001433E7200(pArg1, g_000000014B0799F8->p5D8, pArg4);
        }
    }
    return pArg1;
}
