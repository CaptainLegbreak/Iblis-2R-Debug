// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BDC80;
struct Object_1403BDC80_1;
struct Object_1403BDC80_1
{
    char _unk0x00[0x8];
    Object_1403BDC80_1* p08;                // 0x08
    Object_1403BDC80_1* p10;                // 0x10
};
struct Object_1403BDC80
{
    void* _unk0x00[2];
};

bool sub_00000001403C0CA0(void*, void*, void*);   // 0x00000001403C0CA0
void* sub_00000001403C1610(void*, void*);   // 0x00000001403C1610
void* sub_00000001403C3100(void*);   // 0x00000001403C3100

// 0x00000001403BDC80
void* sub_00000001403BDC80(void* pArg1, Object_1403BDC80_1* pArg2, Object_1403BDC80_1* pArg3, void* pArg4)
{
    Object_1403BDC80 tLocal1;
    sub_00000001403C1610(pArg1, &tLocal1);
    while (pArg2)
    {
        if (!sub_00000001403C0CA0(&tLocal1, sub_00000001403C3100(pArg2), pArg4))
        {
            pArg3 = pArg2;
            pArg2 = pArg2->p08;
        }
        else
            pArg2 = pArg2->p10;
    }
    return pArg3;
}
