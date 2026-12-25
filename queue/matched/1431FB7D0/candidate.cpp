// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1431FB7D0)(void*, void*, int);
struct Object_1431FB7D0;
struct Object_1431FB7D0_1;
struct Object_1431FB7D0_2;
struct Object_1431FB7D0_2
{
    char _unk0x00[0x40];
    Fn_1431FB7D0 p40;                       // 0x40
};
struct Object_1431FB7D0_1
{
    char _unk0x00[0x10];
    Object_1431FB7D0_2* p10;                // 0x10
};
struct Object_1431FB7D0
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};

void* sub_0000000143206A30(void*);   // 0x0000000143206A30
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431FB7D0
void* sub_00000001431FB7D0(Object_1431FB7D0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = nullptr;
    if (pArg1)
    {
        Object_1431FB7D0_1* pLocal2 = (Object_1431FB7D0_1*)sub_0000000143206A30(pArg1);
        if (pLocal2)
        {
            Object_1431FB7D0_1* pLocal3 = pLocal2;
            void* pLocal4 = pArg1->p98;
            if (nArg2 > -1)
            {
                do
                {
                } while (0);
                do
                {
                } while (0);
            }
            pLocal1 = pLocal3->p10->p40(pLocal3, pLocal4, nArg2);
        }
    }
    return pLocal1;
}
