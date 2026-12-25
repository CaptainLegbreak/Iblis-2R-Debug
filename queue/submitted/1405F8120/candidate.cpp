// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2HoverTextStrc;
struct Object_1405F8120;
struct Object_1405F8120_1;
struct Object_1405F8120_2;
struct UNIT;
struct Unk_1401979B0_Cache;
struct Object_1405F8120_2
{
    char _unk0x00[0x18];
};
struct Object_1405F8120_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
};
#pragma pack(push, 1)
struct Object_1405F8120
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    Object_1405F8120_1 at08[1];             // 0x08
};
#pragma pack(pop)

extern int g_0000000149E815FC;   // 0x0000000149E815FC
extern int g_0000000149E81604;   // 0x0000000149E81604
extern Unk_1401979B0_Cache* g_0000000149E81628;   // 0x0000000149E81628
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001405FA800(unsigned short);   // 0x00000001405FA800
void sub_00000001405FCA60(unsigned short);   // 0x00000001405FCA60
void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
void* sub_0000000140B009F0();   // 0x0000000140B009F0
void sub_0000000140B00A30(Unk_1401979B0_Cache*);   // 0x0000000140B00A30
void sub_0000000140B00DC0(void*, void*);   // 0x0000000140B00DC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B010C0(void*);   // 0x0000000140B010C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140B19280(void*, int);   // 0x0000000140B19280
void sub_0000000140B19370(void*);   // 0x0000000140B19370

// 0x00000001405F8120
void sub_00000001405F8120(Object_1405F8120* pArg1)
{
    if (pArg1->n01 == 1)
    {
        UNIT* pLocal1 = (UNIT*)sub_000000014039C750(pArg1->n02, 1);
        if (pLocal1 && pArg1->n06 == 1 && pArg1->at08[0].n00 == 3)
        {
            D2HoverTextStrc* pLocal2 = UNITS_GetHoverText(pLocal1);
            if (pLocal2)
                sub_0000000140B19370(pLocal2);
            Object_1405F8120_2 tLocal3;
            sub_0000000140367BA0(&tLocal3, (void*)"%d", pArg1->at08[0].n02);
            sub_00000001409F3B40(pLocal1, sub_0000000140B19280(&tLocal3, g_0000000149E81604));
            return;
        }
        if (g_0000000149E81628)
            sub_0000000140B00A30(g_0000000149E81628);
        g_0000000149E81628 = (Unk_1401979B0_Cache*)sub_0000000140B009F0();
        sub_0000000140B00DC0(g_0000000149E81628, &pArg1->n06);
        sub_0000000140B010C0(g_0000000149E81628);
        return;
    }
    if (pArg1->n01 == 2)
    {
        if (pArg1->at08[0].n00 == 3)
            sub_00000001405FCA60(pArg1->at08[0].n02);
        else
        {
            g_0000000149E815FC = pArg1->n02;
            sub_00000001405FA800(pArg1->at08[0].n02);
        }
        return;
    }
    if (g_0000000149E81628)
    {
        sub_0000000140B00A30(g_0000000149E81628);
        g_0000000149E81628 = nullptr;
    }
}
