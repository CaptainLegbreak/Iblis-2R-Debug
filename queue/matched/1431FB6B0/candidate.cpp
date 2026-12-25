// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1431FB6B0)(void*, int, int);
struct Object_1431FB6B0;
struct Object_1431FB6B0_1;
struct Object_1431FB6B0_1
{
    char _unk0x00[0x30];
    Fn_1431FB6B0 p30;                       // 0x30
};
struct Object_1431FB6B0
{
    char _unk0x00[0x10];
    Object_1431FB6B0_1* p10;                // 0x10
};

void* sub_0000000143206A30(void*);   // 0x0000000143206A30
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431FB6B0
int sub_00000001431FB6B0(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    int nLocal1 = -1;
    if (pArg1)
    {
        Object_1431FB6B0* pLocal2 = (Object_1431FB6B0*)sub_0000000143206A30(pArg1);
        if (pLocal2)
        {
            Object_1431FB6B0* pLocal3 = pLocal2;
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
            nLocal1 = pLocal3->p10->p30(pLocal3, nArg2, nArg3);
        }
    }
    return nLocal1;
}
