// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14169F8A0;
struct Object_143FE2F00;
struct Object_143FE2F00_1;
struct Object_143FE2F00_10;
struct Object_143FE2F00_11;
struct Object_143FE2F00_12;
struct Object_143FE2F00_2;
struct Object_143FE2F00_3;
struct Object_143FE2F00_4;
struct Object_143FE2F00_5;
struct Object_143FE2F00_6;
struct Object_143FE2F00_7;
struct Object_143FE2F00_8;
struct Object_143FE2F00_9;
struct Object_143FE2F00_12
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_11
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_10
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_9
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_8
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_7
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_6
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_5
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_4
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_3
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_2
{
    void* _unk0x00[2];
};
struct Object_143FE2F00_1
{
    void* _unk0x00[3];
};
struct Object_143FE2F00
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
int sub_00000001416B4C50(void*, void*);   // 0x00000001416B4C50
void* sub_0000000143FE88A0(void*, void*);   // 0x0000000143FE88A0

// 0x0000000143FE2F00
bool sub_0000000143FE2F00(Object_143FE2F00* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->n180;
    Object_14169F8A0** pLocal3 = (Object_14169F8A0**)sub_0000000143FE88A0(pLocal2, (void*)1);
    int nLocal4 = 0;
    Object_143FE2F00_1 tLocal5;
    Object_143FE2F00_2 tLocal6;
    Object_14169F8A0* pLocal7;
    void* pLocal8;
    Object_143FE2F00_2* pLocal9;
    Object_143FE2F00_1* pLocal10;
    switch (Byte(nArg2))
    {
    case Byte(1):
        if (nArg3)
        {
            Object_14169F8A0* pLocal11 = *pLocal3;
            Object_143FE2F00_3 tLocal12;
            Object_143FE2F00_3* pLocal13 = &tLocal12;
            Object_143FE2F00_4 tLocal14;
            Object_143FE2F00_4* pLocal15 = &tLocal14;
            void* pLocal16 = sub_0000000140384160(pLocal13, sub_0000000140F44630(sub_0000000140384160(pLocal15, (void*)"LadderHardcoreClassicAbbreviated")));
            nLocal4 = sub_00000001416B4C50(pLocal11, pLocal16);
        }
        else
        {
            Object_14169F8A0* pLocal17 = *pLocal3;
            Object_143FE2F00_5 tLocal18;
            Object_143FE2F00_5* pLocal19 = &tLocal18;
            Object_143FE2F00_6 tLocal20;
            Object_143FE2F00_6* pLocal21 = &tLocal20;
            void* pLocal22 = sub_0000000140384160(pLocal19, sub_0000000140F44630(sub_0000000140384160(pLocal21, (void*)"Classic")));
            nLocal4 = sub_00000001416B4C50(pLocal17, pLocal22);
        }
        break;
    case Byte(2):
        if (nArg3)
        {
            Object_14169F8A0* pLocal23 = *pLocal3;
            Object_143FE2F00_7 tLocal24;
            Object_143FE2F00_7* pLocal25 = &tLocal24;
            Object_143FE2F00_8 tLocal26;
            Object_143FE2F00_8* pLocal27 = &tLocal26;
            void* pLocal28 = sub_0000000140384160(pLocal25, sub_0000000140F44630(sub_0000000140384160(pLocal27, (void*)"LadderHardcoreExpansionAbbreviated")));
            nLocal4 = sub_00000001416B4C50(pLocal23, pLocal28);
        }
        else
        {
            Object_14169F8A0* pLocal29 = *pLocal3;
            Object_143FE2F00_9 tLocal30;
            Object_143FE2F00_9* pLocal31 = &tLocal30;
            Object_143FE2F00_10 tLocal32;
            Object_143FE2F00_10* pLocal33 = &tLocal32;
            void* pLocal34 = sub_0000000140384160(pLocal31, sub_0000000140F44630(sub_0000000140384160(pLocal33, (void*)"Expansion")));
            nLocal4 = sub_00000001416B4C50(pLocal29, pLocal34);
        }
        break;
    case Byte(3):
        if (nArg3)
        {
            Object_14169F8A0* pLocal35 = *pLocal3;
            Object_143FE2F00_11 tLocal36;
            Object_143FE2F00_11* pLocal37 = &tLocal36;
            Object_143FE2F00_12 tLocal38;
            Object_143FE2F00_12* pLocal39 = &tLocal38;
            void* pLocal40 = sub_0000000140384160(pLocal37, sub_0000000140F44630(sub_0000000140384160(pLocal39, (void*)"LadderHardcoreRotWAbbreviated")));
            nLocal4 = sub_00000001416B4C50(pLocal35, pLocal40);
            break;
        }
        pLocal7 = *pLocal3;
        pLocal9 = &tLocal6;
        pLocal10 = &tLocal5;
        pLocal8 = sub_0000000140384160(pLocal9, sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"RotW")));
        nLocal4 = sub_00000001416B4C50(pLocal7, pLocal8);
    }
    if (nLocal4 != sub_000000014169F8A0(*pLocal3))
    {
        Object_14169F8A0* pLocal41 = *pLocal3;
        sub_00000001416B4890(pLocal41, nLocal4);
        bLocal1 = true;
    }
    return bLocal1;
}
