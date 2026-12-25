// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140384120_1;
struct Object_1408E52C0;
struct Object_1408E52C0_1;
struct Object_1408E52C0_2;
struct Object_1408E52C0_3;
struct sub_0000000140339790_Arg;
struct sub_0000000140384120_Arg;
struct sub_0000000140339790_Arg
{
    sub_0000000140339790_Arg(void*);   // 0x0000000140339790
    sub_0000000140339790_Arg(const sub_0000000140339790_Arg&);
    char _unk0x00[0x28];
};
struct sub_0000000140384120_Arg
{
    sub_0000000140384120_Arg(Object_140384120_1*);   // 0x0000000140384120
    sub_0000000140384120_Arg(const sub_0000000140384120_Arg&);
    char _unk0x00[0x10];
};
struct Object_1408E52C0_3
{
    char sz00[256];
};
struct Object_1408E52C0_2
{
    char sz00[256];
};
struct Object_1408E52C0_1
{
    char sz00[256];
};
struct Object_1408E52C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001408E2650(void*, void*, int);   // 0x00000001408E2650
// iblis: differs the result is used here
void sub_00000001408E5040(void*, int, int, sub_0000000140339790_Arg, unsigned char);   // 0x00000001408E5040
void* sub_0000000140F44630(sub_0000000140384120_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001408E52C0
void sub_00000001408E52C0(Object_1408E52C0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg1->n20 == 0 && pArg1->n24 == 0)
    {
        if (!nArg4)
            sub_0000000140381040(pArg3, sub_0000000140F44630(sub_0000000140384120_Arg((Object_140384120_1*)pArg2)), pArg1->n00, pArg1->n04);
        else
            sub_0000000140381040(pArg3, sub_0000000140F44630(sub_0000000140384120_Arg((Object_140384120_1*)pArg2)), pArg1->n00, pArg1->n04, pArg1->n10 / 25);
        return;
    }
    Object_1408E52C0_1 tLocal1 = { "" };
    Object_1408E52C0_2 tLocal2 = { "" };
    sub_00000001403BE0C0(&tLocal1, sub_0000000140F44630(sub_0000000140384120_Arg((Object_140384120_1*)pArg2)));
    if (pArg1->n20 != 0 && pArg1->n24 != 0)
    {
        if (nArg4)
        {
            pArg1->n08 = pArg1->n08 * pArg1->n10 + 128 >> 8;
            pArg1->n0C = pArg1->n0C * pArg1->n10 + 128 >> 8;
        }
        Object_1408E52C0_3 tLocal3 = { "" };
        Buffer tLocal4;
        sub_00000001408E2650(&tLocal4, &tLocal1, 0);
        sub_00000001408E5040(&tLocal2, pArg1->n00, pArg1->n08, sub_0000000140339790_Arg(&tLocal4), 1);
        Buffer tLocal5;
        String_000000014005D040(&tLocal4, sub_00000001408E2650(&tLocal5, &tLocal1, 1));
        FreeBuffer(tLocal5);
        sub_00000001408E5040(&tLocal3, pArg1->n04, pArg1->n0C, sub_0000000140339790_Arg(&tLocal4), 1);
        if (!nArg4)
            sub_0000000140381040(pArg3, &tLocal1, &tLocal2, &tLocal3);
        else
            sub_0000000140381040(pArg3, &tLocal1, &tLocal2, &tLocal3, pArg1->n10 / 25);
        FreeBuffer(tLocal4);
        return;
    }
    if (pArg1->n20 != 0)
    {
        if (nArg4)
            pArg1->n08 = pArg1->n08 * pArg1->n10 + 128 >> 8;
        Buffer tLocal6;
        sub_00000001408E2650(&tLocal6, &tLocal1, 0);
        sub_00000001408E5040(&tLocal2, pArg1->n00, pArg1->n08, sub_0000000140339790_Arg(&tLocal6), 1);
        if (!nArg4)
            sub_0000000140381040(pArg3, &tLocal1, &tLocal2, pArg1->n04);
        else
            sub_0000000140381040(pArg3, &tLocal1, &tLocal2, pArg1->n04, pArg1->n10 / 25);
        FreeBuffer(tLocal6);
        return;
    }
    if (pArg1->n24 != 0)
    {
        if (nArg4)
            pArg1->n0C = pArg1->n0C * pArg1->n10 + 128 >> 8;
        Buffer tLocal7;
        sub_00000001408E2650(&tLocal7, &tLocal1, 1);
        sub_00000001408E5040(&tLocal2, pArg1->n04, pArg1->n0C, sub_0000000140339790_Arg(&tLocal7), 1);
        if (!nArg4)
            sub_0000000140381040(pArg3, &tLocal1, pArg1->n00, &tLocal2);
        else
            sub_0000000140381040(pArg3, &tLocal1, pArg1->n00, &tLocal2, pArg1->n10 / 25);
        FreeBuffer(tLocal7);
    }
}
