// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1431FB5D0)(void*, void*, int, int);
struct Object_1431FB5D0;
struct Object_1431FB5D0_1;
struct Object_1431FB5D0_2;
struct Object_1431FB5D0_3;
struct Object_1431FB5D0_3
{
    char _unk0x00[0x28];
    Fn_1431FB5D0 p28;                       // 0x28
};
struct Object_1431FB5D0_2
{
    char _unk0x00[0x10];
    Object_1431FB5D0_3* p10;                // 0x10
};
struct Object_1431FB5D0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1431FB5D0
{
    char _unk0x00[0x88];
    Object_1431FB5D0_1* p88;                // 0x88
};

void* sub_0000000143206A30(void*);   // 0x0000000143206A30

// 0x00000001431FB5D0
int sub_00000001431FB5D0(Object_1431FB5D0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    int nLocal1 = 0;
    if (pArg1 && pArg1->p88 && pArg1->p88->n08 == 0x756E6963)
    {
        Object_1431FB5D0_2* pLocal2 = (Object_1431FB5D0_2*)sub_0000000143206A30(pArg1);
        Object_1431FB5D0_1* pLocal3 = pArg1->p88;
        if (pLocal2)
        {
            Object_1431FB5D0_2* pLocal4 = pLocal2;
            if (nArg2 > -1)
            {
                do
                {
                } while (0);
                do
                {
                } while (0);
            }
            if (nArg3 > -1)
            {
                do
                {
                } while (0);
                do
                {
                } while (0);
            }
            nLocal1 = pLocal4->p10->p28(pLocal4, pLocal3, nArg2, nArg3);
        }
    }
    return nLocal1;
}
