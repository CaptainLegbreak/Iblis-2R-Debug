// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B879B0;
struct Object_142B879B0_1;
struct Object_142B879B0_10;
struct Object_142B879B0_2;
struct Object_142B879B0_3;
struct Object_142B879B0_4;
struct Object_142B879B0_5;
struct Object_142B879B0_6;
struct Object_142B879B0_7;
struct Object_142B879B0_8;
struct Object_142B879B0_9;
struct Object_142C5C4F0;
struct Object_1431EA7F0;
struct Object_142B879B0_10
{
    unsigned char n00;                      // 0x00
};
struct Object_142B879B0_9
{
    void* _unk0x00[3];
};
struct Object_142B879B0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142B879B0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142B879B0_6
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142B879B0_5
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142B879B0_4
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};
struct Object_142B879B0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142B879B0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_142B879B0_1
{
    char _unk0x00[0x10];
};
struct Object_142B879B0
{
    char _unk0x00[0x139388];
    unsigned char n139388;                  // 0x139388
    char _unk0x139389[0xF];
    unsigned char n139398;                  // 0x139398
    char _unk0x139399[0xF];
    unsigned char n1393A8;                  // 0x1393A8
    char _unk0x1393A9[0xF];
    unsigned char n1393B8;                  // 0x1393B8
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void* sub_0000000142AD8BA0(void*);   // 0x0000000142AD8BA0
void* sub_0000000142C5C4F0(Object_142C5C4F0*, Object_142C5C4F0*, unsigned char);   // 0x0000000142C5C4F0
void* sub_0000000142C8ABF0(void*, void*);   // 0x0000000142C8ABF0
void sub_0000000142C9CE60(void*);   // 0x0000000142C9CE60
void* sub_0000000142CA1920(void*, void*);   // 0x0000000142CA1920
void* sub_0000000142CA8980(void*);   // 0x0000000142CA8980
void* sub_0000000142CE4590(void*);   // 0x0000000142CE4590
void* sub_0000000142CEF520(void*);   // 0x0000000142CEF520
void* sub_0000000142CF0490(void*, void*, void*);   // 0x0000000142CF0490
void sub_00000001431EA7F0(Object_1431EA7F0*, void*);   // 0x00000001431EA7F0

// 0x0000000142B879B0
void* sub_0000000142B879B0(Object_142B879B0* pArg1)
{
    void* pLocal1 = &pArg1->n1393B8;
    Object_142B879B0_1* pLocal2 = (Object_142B879B0_1*)sub_0000000142CE4590(pLocal1);
    for (Object_142B879B0_1* pLocal3 = (Object_142B879B0_1*)sub_0000000142CEF520(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142B879B0_1* pLocal4 = pLocal2;
        if (*(int*)sub_0000000142CA8980(pLocal4) >= 0)
        {
            if (*(int*)sub_0000000142CA8980(pLocal4) == 1)
            {
                if (((Object_142B879B0_2*)sub_0000000142CA8980(pLocal4))->n04)
                {
                    Object_1431EA7F0* pLocal5 = (Object_1431EA7F0*)sub_0000000142AD8BA0(&pArg1->n1393A8);
                    void* pLocal6 = &((Object_142B879B0_3*)sub_0000000142CA8980(pLocal4))->n30;
                    sub_00000001431EA7F0(pLocal5, pLocal6);
                }
                else if (((Object_142B879B0_4*)sub_0000000142CA8980(pLocal4))->n05)
                {
                    Object_1431EA7F0* pLocal7 = (Object_1431EA7F0*)sub_0000000142AD8BA0(&pArg1->n139398);
                    void* pLocal8 = &((Object_142B879B0_5*)sub_0000000142CA8980(pLocal4))->n30;
                    sub_00000001431EA7F0(pLocal7, pLocal8);
                }
                else
                {
                    Object_1431EA7F0* pLocal9 = (Object_1431EA7F0*)sub_0000000142AD8BA0(&pArg1->n139388);
                    void* pLocal10 = &((Object_142B879B0_6*)sub_0000000142CA8980(pLocal4))->n30;
                    sub_00000001431EA7F0(pLocal9, pLocal10);
                }
            }
            int* pLocal11 = (int*)sub_0000000142CA8980(pLocal4);
            --*pLocal11;
            if (*(int*)sub_0000000142CA8980(pLocal4) < 0)
            {
                if (sub_000000014067AF40(&((Object_142B879B0_7*)sub_0000000142CA8980(pLocal4))->n08))
                    sub_000000014038C0B0(&((Object_142B879B0_8*)sub_0000000142CA8980(pLocal4))->n08);
                Object_142B879B0_9 tLocal12;
                sub_0000000142C8ABF0(&tLocal12, nullptr);
                sub_0000000142CA1920(pLocal4, &tLocal12);
                sub_0000000142C9CE60(&tLocal12);
            }
        }
    }
    Object_142B879B0_10 tLocal13 = {};
    void* pLocal14 = &pArg1->n1393B8;
    void* pLocal15 = sub_0000000142CEF520(&pArg1->n1393B8);
    unsigned char nLocal16 = tLocal13.n00;
    unsigned char nLocal17 = nLocal16;
    Object_142C5C4F0* pLocal18 = (Object_142C5C4F0*)sub_0000000142CEF520(&pArg1->n1393B8);
    Object_142C5C4F0* pLocal19 = (Object_142C5C4F0*)sub_0000000142CE4590(&pArg1->n1393B8);
    void* pLocal20 = sub_0000000142C5C4F0(pLocal19, pLocal18, nLocal17);
    return sub_0000000142CF0490(pLocal14, pLocal20, pLocal15);
}
