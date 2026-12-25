// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419EDD70;
struct Object_1419EDD70_1;
struct Object_1419EDD70_1
{
    char _unk0x00[0x8];
    Object_1419EDD70_1* p08;                // 0x08
    Object_1419EDD70_1* p10;                // 0x10
};
struct Object_1419EDD70
{
    void* _unk0x00[2];
};

bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void* sub_00000001413C7E30(void*, void*);   // 0x00000001413C7E30
void* sub_00000001419F2F60(void*);   // 0x00000001419F2F60

// 0x00000001419EDD70
void* sub_00000001419EDD70(void* pArg1, Object_1419EDD70_1* pArg2, Object_1419EDD70_1* pArg3, void* pArg4)
{
    Object_1419EDD70 tLocal1;
    sub_00000001413C7E30(pArg1, &tLocal1);
    while (pArg2)
    {
        if (sub_0000000141036E80(&tLocal1, pArg4, sub_00000001419F2F60(pArg2)))
        {
            pArg3 = pArg2;
            pArg2 = pArg2->p08;
        }
        else
            pArg2 = pArg2->p10;
    }
    return pArg3;
}
