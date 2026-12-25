// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14503E950;
struct Object_14503E950_1;
struct Object_14503E950_2;
struct Object_14503EEA0;
struct Object_145127D70;
struct Object_145127F90;
struct sub_00000001450410D0_Arg;
struct sub_00000001450410D0_Arg
{
    sub_00000001450410D0_Arg(void*, void*, void*);   // 0x00000001450410D0
    sub_00000001450410D0_Arg(const sub_00000001450410D0_Arg&);
    char _unk0x00[0x38];
};
struct Object_14503E950_2
{
    char _unk0x00[0x28];
};
struct Object_14503E950_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14503E950
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};
struct Object_14503EEA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x6F];
    int nB8;                                // 0xB8
    unsigned char nBC;                      // 0xBC
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void CleanupList_SetEntryResult(void*, unsigned char);   // 0x0000000140BA4D10
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000145039C00();   // 0x0000000145039C00
void sub_000000014503EEA0(Object_14503EEA0*, void*);   // 0x000000014503EEA0
void* sub_000000014503F760(void*, sub_00000001450410D0_Arg);   // 0x000000014503F760
void* sub_0000000145042260(void*, void*);   // 0x0000000145042260
void sub_0000000145042940(void*, void*);   // 0x0000000145042940
void* sub_0000000145043AF0(void*);   // 0x0000000145043AF0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014503E950
void sub_000000014503E950(Object_14503EEA0* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000145039C00();
    if (pArg1->n40 >= 0)
    {
        void* pLocal2 = &pArg1->n48;
        unsigned int* pLocal3 = (unsigned int*)(&((Object_14503E950*)sub_0000000145042260(pLocal2, (void*)(long long)pArg1->n40))->n60);
        if (*pLocal3 == 0)
            *pLocal3 = nLocal1 - pArg1->nB8;
        else
            *pLocal3 = (unsigned int)(long long)((double)*pLocal3 * 0.9 + 0.1 * (double)(unsigned int)(nLocal1 - pArg1->nB8));
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 3 && sub_00000001451276A0(3))
        {
            Object_145127D70 tLocal4;
            sub_0000000145127D70(&tLocal4, g_000000014B89BC88, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Service.cpp", 180);
            void* pLocal5 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal4.n68, &pArg1->n08), (void*)" Module ");
            void* pLocal6 = &pArg1->n48;
            void* pLocal7 = sub_0000000145042260(pLocal6, (void*)(long long)pArg1->n40);
            sub_00000001403BD1A0(sub_00000001403BD140(pLocal5, pLocal7), (void*)" - flush complete");
            sub_0000000145127F90((Object_145127F90*)(&tLocal4));
        }
    }
    pArg1->nB8 = nLocal1;
    ++pArg1->n40;
    if ((int)(long long)sub_0000000145043AF0(&pArg1->n48) <= pArg1->n40)
    {
        pArg1->n40 = -1;
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 3 && sub_00000001451276A0(3))
        {
            Object_145127D70 tLocal8;
            sub_0000000145127D70(&tLocal8, g_000000014B89BC88, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Service.cpp", 190);
            sub_00000001403BD1A0(sub_00000001403BD140(&tLocal8.n68, &pArg1->n08), (void*)" Flush Complete");
            sub_0000000145127F90((Object_145127F90*)(&tLocal8));
        }
        Buffer tLocal9;
        unsigned char nLocal10;
        sub_00000001403353E0(&tLocal9, (void const*)"Complete", (unsigned long long)sub_0000000140335370(&nLocal10));
        sub_000000014503EEA0(pArg1, &tLocal9);
        FreeBuffer(tLocal9);
        pArg1->nBC = 1;
        CleanupList_SetEntryResult(pArg2, 1);
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 3 && sub_00000001451276A0(3))
    {
        Object_145127D70 tLocal11;
        sub_0000000145127D70(&tLocal11, g_000000014B89BC88, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Service.cpp", 198);
        void* pLocal12 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal11.n68, &pArg1->n08), (void*)" Module ");
        void* pLocal13 = &pArg1->n48;
        void* pLocal14 = sub_0000000145042260(pLocal13, (void*)(long long)pArg1->n40);
        sub_00000001403BD1A0(sub_00000001403BD140(pLocal12, pLocal14), (void*)" - flush begin");
        sub_0000000145127F90((Object_145127F90*)(&tLocal11));
    }
    void* pLocal15 = &pArg1->n48;
    Buffer tLocal16;
    sub_000000014503EEA0(pArg1, sub_0000000140583090(&tLocal16, (void*)"Flushing: ", sub_0000000145042260(pLocal15, (void*)(long long)pArg1->n40)));
    FreeBuffer(tLocal16);
    int nLocal17 = pArg1->n40;
    void* pLocal18 = &pArg1->n48;
    void* pLocal19 = &((Object_14503E950_1*)sub_0000000145042260(pLocal18, (void*)(long long)pArg1->n40))->n28;
    Object_14503E950_2 tLocal20;
    sub_000000014503F760(&tLocal20, sub_00000001450410D0_Arg(pArg1, pArg2, &nLocal17));
    sub_0000000145042940(pLocal19, &tLocal20);
    sub_0000000140386DF0(&tLocal20);
}
