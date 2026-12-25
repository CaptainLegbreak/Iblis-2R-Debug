// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DB240;
struct Object_1408DB240_1;
struct UISystem;
struct Object_1408DB240_1
{
    void* _unk0x00[2];
};
struct Object_1408DB240
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x10];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x133];
    unsigned char n20C;                     // 0x20C
    char _unk0x20D[0x3];
    void* p210;                             // 0x210
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern char g_0000000145CB4B6B[];   // 0x0000000145CB4B6B
extern void* g_0000000149E90478;   // 0x0000000149E90478
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void sub_00000001415E7380(void*);   // 0x00000001415E7380

// 0x00000001408DB240
void sub_00000001408DB240(Object_1408DB240* pArg1)
{
    if (pArg1->n20C)
    {
        int nLocal1 = 4;
        sub_0000000140602070(g_0000000149E90478, 0, 0, 4);
        g_0000000149E90478 = nullptr;
        if (pArg1->p210)
        {
            void* pLocal2 = pArg1->p210;
            Object_1408DB240_1 tLocal3;
            sub_0000000140384160(&tLocal3, g_0000000145CB4B6B);
            sub_00000001415D8460(pLocal2, &tLocal3);
        }
        pArg1->n20C = 0;
        ((UISystem*)(&pArg1->nD8))->Broadcast();
        if (pArg1->pC0)
            sub_00000001415E7380(pArg1->pC0);
    }
}
