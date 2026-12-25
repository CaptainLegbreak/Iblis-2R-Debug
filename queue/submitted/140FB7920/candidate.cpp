// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140FB7920;
struct Object_140FB7920_1;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140FB7920_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x4F];
};
struct Object_140FB7920
{
    char _unk0x00[0x2A0];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
    int n2A8;                               // 0x2A8
    int n2AC;                               // 0x2AC
    int n2B0;                               // 0x2B0
    int n2B4;                               // 0x2B4
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x72F];
    unsigned char n9E8;                     // 0x9E8
    char _unk0x9E9[0x72F];
    unsigned char n1118;                    // 0x1118
    char _unk0x1119[0x72F];
    unsigned char n1848;                    // 0x1848
    char _unk0x1849[0x72F];
    unsigned char n1F78;                    // 0x1F78
    char _unk0x1F79[0x72F];
    Object_140FB7920_1* p26A8;              // 0x26A8
    int n26B0;                              // 0x26B0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140FB7240(void*);   // 0x0000000140FB7240
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0

// 0x0000000140FB7920
void sub_0000000140FB7920(Object_140FB7920* pArg1, int nArg2)
{
    int nLocal1 = 0;
    sub_00000001419C66D0((void*)"Tutorial", &nLocal1);
    Buffer tLocal2;
    switch (nArg2)
    {
    case 1:
        if (sub_0000000140336690())
        {
            pArg1->p26A8 = (Object_140FB7920_1*)(&pArg1->n1F78);
            pArg1->n26B0 = pArg1->n2B0;
        }
        else
        {
            pArg1->p26A8 = (Object_140FB7920_1*)(&pArg1->n2B8);
            pArg1->n26B0 = pArg1->n2A0;
        }
        break;
    case 2:
        pArg1->p26A8 = (Object_140FB7920_1*)(&pArg1->n9E8);
        pArg1->n26B0 = pArg1->n2A4;
        break;
    case 4:
        pArg1->p26A8 = (Object_140FB7920_1*)(&pArg1->n1848);
        pArg1->n26B0 = pArg1->n2AC;
        InlineString16(&tLocal2);
        sub_000000014033DA40(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"TutorialToolTipOnlineConsole")), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"PremiumService")));
        Erase(&pArg1->p26A8[pArg1->n2B4].n68, &tLocal2);
        FreeBuffer(tLocal2);
        break;
        FreeBuffer(tLocal2);
    case 16:
        pArg1->p26A8 = (Object_140FB7920_1*)(&pArg1->n1118);
        pArg1->n26B0 = pArg1->n2A8;
    }
    sub_0000000140FB7240(pArg1);
}
