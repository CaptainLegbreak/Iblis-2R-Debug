// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143206A30_1;
struct Object_1431FB870;
struct Object_1431FB870_1;
struct Object_1431FB870_2;
struct Object_1431FB870
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};
struct Object_1431FB870_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1431FB870_2
{
    char _unk0x00[0x10];
    Object_1431FB870_1* p10;            // 0x10
};

void* sub_0000000143206A30(Object_143206A30_1*);   // 0x0000000143206A30

// 0x00000001431FB870
void* sub_00000001431FB870(Object_1431FB870* pArg1, unsigned int nArg2)
{
    void* pLocal1 = 0;
    if (pArg1)
    {
        void* pLocal2 = sub_0000000143206A30((Object_143206A30_1*)pArg1);
        if (pLocal2)
        {
            Object_1431FB870_2* pLocal3 = (Object_1431FB870_2*)pLocal2;
            void* pLocal4 = pArg1->p98;
            if (nArg2 > 0xFFFFFFFF)
            {
                do
                {
                } while (false);
                do
                {
                } while (false);
            }
            pLocal1 = ((void* (*)(void*, void*, int))pLocal3->p10->p48)(pLocal3, pLocal4, nArg2);
        }
    }
    return pLocal1;
}
