// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA5FD0;
struct Object_142FA5FD0_1;
struct Object_142FA5FD0_2;
struct Object_142FA5FD0_3;
struct Object_142FA5FD0_4;
struct Object_142FA5FD0_5;
struct Object_142FA5FD0_6;
struct Object_142FA5FD0_7;
struct Object_142FBBB00;
struct Object_142FA5FD0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FA5FD0_6
{
    void* _unk0x00[4];
};
struct Object_142FA5FD0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FA5FD0_4
{
    void* _unk0x00[3];
};
struct Object_142FA5FD0_3
{
    void* _unk0x00[3];
};
struct Object_142FA5FD0_2
{
    void* _unk0x00[3];
};
struct Object_142FA5FD0_1
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};
struct Object_142FA5FD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0xA];
    unsigned char n18;                      // 0x18
};

void sub_0000000140386E20(void**);   // 0x0000000140386E20
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
void* sub_00000001410631B0(void*, void*);   // 0x00000001410631B0
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void* sub_0000000142D05EB0(void*);   // 0x0000000142D05EB0
bool sub_0000000142FAD220(void*, void*);   // 0x0000000142FAD220
bool sub_0000000142FBB810(void*, void*);   // 0x0000000142FBB810
bool sub_0000000142FBB9B0(void*, void*);   // 0x0000000142FBB9B0
void* sub_0000000142FBBB00(Object_142FBBB00*, void*);   // 0x0000000142FBBB00
void* sub_0000000142FBBC60(void*, void*);   // 0x0000000142FBBC60
void* sub_0000000142FBFCF0(void*, void*);   // 0x0000000142FBFCF0
void* sub_0000000142FBFDD0(void*, void*);   // 0x0000000142FBFDD0
void* sub_0000000142FC0050(void*, void*, void*);   // 0x0000000142FC0050
void* sub_0000000142FC01B0(void*, void*, void*);   // 0x0000000142FC01B0

// 0x0000000142FA5FD0
void* sub_0000000142FA5FD0(Object_142FA5FD0_1* pArg1, void* pArg2, Object_142FA5FD0* pArg3)
{
    if (pArg3->n0D)
    {
        void* pLocal1;
        sub_0000000142D05EB0(&pLocal1);
        if (sub_0000000142FAD220(&pLocal1, nullptr))
        {
            sub_00000001410631B0(pArg2, nullptr);
            sub_0000000140386E20(&pLocal1);
            return pArg2;
        }
        void* pLocal2 = &pArg1->n170;
        Object_142FA5FD0_2 tLocal3;
        void* pLocal4 = sub_0000000142FC01B0(pLocal2, &tLocal3, &pArg3->n08);
        void* pLocal5 = &pArg1->n170;
        Object_142FA5FD0_3 tLocal6;
        void* pLocal7 = sub_0000000142FBFDD0(pLocal5, &tLocal6);
        if (sub_0000000142FBB9B0(pLocal4, pLocal7))
        {
            void* pLocal8 = &pArg1->n170;
            Object_142FBBB00* pLocal9 = (Object_142FBBB00*)sub_0000000142FBBC60(pLocal8, &pArg3->n08);
            Object_142FA5FD0_4 tLocal10;
            sub_0000000142FC0050(pLocal9, &tLocal10, &((Object_142FA5FD0_5*)sub_00000001403888C0(&pLocal1))->n08);
            Object_142FA5FD0_6 tLocal11;
            if (sub_0000000142FBB810(&tLocal10, sub_0000000142FBFCF0(pLocal9, &tLocal11)))
            {
                sub_00000001410631B0(pArg2, nullptr);
                sub_0000000140386E20(&pLocal1);
                return pArg2;
            }
            sub_00000001410631F0(pArg2, sub_0000000142FBBB00(pLocal9, &((Object_142FA5FD0_7*)sub_00000001403888C0(&pLocal1))->n08));
            sub_0000000140386E20(&pLocal1);
            return pArg2;
        }
        sub_0000000140386E20(&pLocal1);
    }
    else
    {
        sub_00000001410631F0(pArg2, &pArg3->n18);
        return pArg2;
    }
    sub_00000001410631B0(pArg2, nullptr);
    return pArg2;
}
