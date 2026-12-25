// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024C50;
struct Object_1430BE960;
struct Object_143102690;
struct Object_143102690_1;
struct Object_143102690_10;
struct Object_143102690_2;
struct Object_143102690_3;
struct Object_143102690_4;
struct Object_143102690_5;
struct Object_143102690_6;
struct Object_143102690_7;
struct Object_143102690_8;
struct Object_143102690_9;
struct Object_143102690_10
{
    void* _unk0x00[2];
};
struct Object_143102690_9
{
    void* _unk0x00[2];
};
struct Object_143102690_8
{
    void* _unk0x00[2];
};
struct Object_143102690_7
{
    void* _unk0x00[2];
};
struct Object_143102690_6
{
    void* _unk0x00[2];
};
struct Object_143102690_5
{
    void* _unk0x00[2];
};
struct Object_143102690_4
{
    void* _unk0x00[2];
};
struct Object_143102690_3
{
    void* _unk0x00[2];
};
struct Object_143102690_2
{
    char _unk0x00[0x670];
    void* p670;                             // 0x670
    char _unk0x678[0x8];
    void* p680;                             // 0x680
};
struct Object_143102690_1
{
    char _unk0x00[0x12C];
    unsigned int n12C;                      // 0x12C
};
struct Object_143102690
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    Object_143102690_1* p08;                // 0x08
    Object_143102690_2* p10;                // 0x10
};
struct Object_141024C50
{
    void* _unk0x00[2];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142E81080(void*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE960(Object_1430BE960*, int);   // 0x00000001430BE960
void* sub_00000001430BE9D0(void*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0

// 0x0000000143102690
bool sub_0000000143102690(Object_143102690* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = *pArg2;
    if (pArg1->n00 < pArg1->p08->n12C)
    {
        sub_0000000142EF5C00(pLocal1, pArg1->p10->p680, 1, 9, pArg1->n04);
        Object_1430BE960* pLocal2 = (Object_1430BE960*)(&pArg1->p10->p680);
        Object_143102690_3 tLocal3;
        Object_141024C50* pLocal4 = (Object_141024C50*)sub_0000000141023EC0(pArg3, &tLocal3, *(void**)sub_00000001430BE960(pLocal2, pArg1->n04));
        Object_141024C50 tLocal5;
        void* pLocal6 = sub_0000000141024C50(pLocal4, &tLocal5);
        Object_143102690_4 tLocal7;
        sub_0000000141025160(pLocal6, &tLocal7);
        Object_143102690_5 tLocal8;
        void* pLocal9 = sub_0000000142E81080(pArg3, &tLocal8, *(void**)sub_0000000142CC6010(pArg1->p10->p670));
        Object_143102690_6 tLocal10;
        void* pLocal11 = sub_0000000142F9FE40(pLocal9, &tLocal10);
        Object_143102690_7 tLocal12;
        sub_0000000142E81520(pLocal11, &tLocal12);
        Object_143102690_8 tLocal13;
        void* pLocal14 = sub_00000001430BE9D0(pArg3, &tLocal13, *(void**)sub_0000000142CC6010(pArg1->p10->p670));
        Object_143102690_9 tLocal15;
        void* pLocal16 = sub_00000001430BE920(pLocal14, &tLocal15);
        Object_143102690_10 tLocal17;
        sub_00000001430BEAB0(pLocal16, &tLocal17);
        sub_0000000142EF6D80(pLocal1, 0);
        return true;
    }
    return false;
}
