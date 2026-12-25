// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024C50;
struct Object_1430BE960;
struct Object_1431022C0;
struct Object_1431022C0_1;
struct Object_1431022C0_2;
struct Object_1431022C0_3;
struct Object_1431022C0_4;
struct Object_1431022C0_5;
struct Object_1431022C0_6;
struct Object_1431022C0_7;
struct Object_1431022C0_8;
struct Object_1431022C0_9;
struct Object_1431022C0_9
{
    void* _unk0x00[2];
};
struct Object_1431022C0_8
{
    void* _unk0x00[2];
};
struct Object_1431022C0_7
{
    void* _unk0x00[2];
};
struct Object_1431022C0_6
{
    void* _unk0x00[2];
};
struct Object_1431022C0_5
{
    void* _unk0x00[2];
};
struct Object_1431022C0_4
{
    void* _unk0x00[2];
};
struct Object_1431022C0_3
{
    char _unk0x00[0x658];
    Object_1430BE960* p658;                 // 0x658
    Object_1430BE960* p660;                 // 0x660
    Object_1430BE960* p668;                 // 0x668
    Object_1431022C0_2* p670;               // 0x670
};
struct Object_1431022C0_2
{
    char _unk0x00[0x3A8];
};
struct Object_1431022C0_1
{
    char _unk0x00[0x12C];
    unsigned int n12C;                      // 0x12C
};
struct Object_1431022C0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    Object_1431022C0_1* p08;                // 0x08
    Object_1431022C0_3* p10;                // 0x10
};
struct Object_141024C50
{
    void* _unk0x00[2];
};
struct Object_1430BE960
{
    void* p00;                              // 0x00
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void* sub_00000001430BE960(Object_1430BE960*, int);   // 0x00000001430BE960
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x00000001431022C0
bool sub_00000001431022C0(Object_1431022C0* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = *pArg2;
    if (pArg1->n04 < pArg1->p08->n12C)
    {
        Object_1431022C0_2* pLocal2 = &pArg1->p10->p670[(unsigned long long)pArg1->n00];
        sub_00000001430C1AF0(pLocal2, pArg2, 1);
        Object_1431022C0_2* pLocal3 = &pArg1->p10->p670[(unsigned long long)pArg1->n04];
        sub_00000001430C1AF0(pLocal3, pArg2, 1);
        sub_0000000142EF5C00(pLocal1, pArg1->p10->p668->p00, 1, 9, pArg1->n04);
        Object_1430BE960* pLocal4 = pArg1->p10->p668;
        Object_1431022C0_4 tLocal5;
        Object_141024C50* pLocal6 = (Object_141024C50*)sub_0000000141023EC0(pArg3, &tLocal5, *(void**)sub_00000001430BE960(pLocal4, pArg1->n04));
        Object_141024C50 tLocal7;
        void* pLocal8 = sub_0000000141024C50(pLocal6, &tLocal7);
        Object_1431022C0_5 tLocal9;
        sub_0000000141025160(pLocal8, &tLocal9);
        sub_0000000142EF5C00(pLocal1, pArg1->p10->p660->p00, 1, 9, pArg1->n04);
        Object_1430BE960* pLocal10 = pArg1->p10->p660;
        Object_1431022C0_6 tLocal11;
        Object_141024C50* pLocal12 = (Object_141024C50*)sub_0000000141023EC0(pArg3, &tLocal11, *(void**)sub_00000001430BE960(pLocal10, pArg1->n04));
        Object_141024C50 tLocal13;
        void* pLocal14 = sub_0000000141024C50(pLocal12, &tLocal13);
        Object_1431022C0_7 tLocal15;
        sub_0000000141025160(pLocal14, &tLocal15);
        if (pArg1->p10->p658)
        {
            sub_0000000142EF5C00(pLocal1, pArg1->p10->p658->p00, 1, 9, pArg1->n04);
            Object_1430BE960* pLocal16 = pArg1->p10->p658;
            Object_1431022C0_8 tLocal17;
            Object_141024C50* pLocal18 = (Object_141024C50*)sub_0000000141023EC0(pArg3, &tLocal17, *(void**)sub_00000001430BE960(pLocal16, pArg1->n04));
            Object_141024C50 tLocal19;
            void* pLocal20 = sub_0000000141024C50(pLocal18, &tLocal19);
            Object_1431022C0_9 tLocal21;
            sub_0000000141025160(pLocal20, &tLocal21);
        }
        sub_0000000142EF6D80(pLocal1, 0);
        return true;
    }
    return false;
}
