// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DF680;
struct Object_1433DF680_1;
struct Object_1433DF680_1
{
    char _unk0x00[0x50];
};
struct Object_1433DF680
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_00000001481C1080[];   // 0x00000001481C1080
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433E6FB0(void*, void*);   // 0x00000001433E6FB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433E7200(void*, void*, void*);   // 0x00000001433E7200
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014341F930(void*, int, void*, void*);   // 0x000000014341F930

// 0x00000001433DF680
void* sub_00000001433DF680(Object_1433DF680* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481C1080;
    sub_00000001433E6FB0(pArg1, pArg5);
    if (sub_00000001433DF1F0(*pArg5))
    {
    }
    else
    {
        Object_1433DF680_1 tLocal1;
        pArg1->p10 = sub_000000014341F930(pArg2, nArg4, &tLocal1, pArg5);
        if (sub_00000001433DF1F0(*pArg5))
        {
        }
        else
        {
            pArg1->p08 = pArg1->p10;
            sub_00000001433E7200(pArg1, pArg3, pArg5);
        }
    }
    return pArg1;
}
