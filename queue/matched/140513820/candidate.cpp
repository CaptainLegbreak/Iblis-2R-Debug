// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140513820;
struct Object_140513820_1;
struct Object_14073D050;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_140513820_1
{
    void* _unk0x00[4];
};
struct Object_140513820
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x97];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                     // 0x100
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern void* g_0000000145C20BD0;   // 0x0000000145C20BD0
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_0000000140404390();   // 0x0000000140404390
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void* sub_00000001405135B0(void*, void*, int);   // 0x00000001405135B0
void* sub_0000000140516AE0(void*, void*, void*);   // 0x0000000140516AE0
void* sub_0000000140518B70(void*, void*);   // 0x0000000140518B70
void* sub_000000014051B9C0(void*, void*);   // 0x000000014051B9C0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EE10(void*, int, int, unsigned char);   // 0x000000014051EE10
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void sub_0000000140736B30(void*, void*);   // 0x0000000140736B30
void sub_000000014073D050(Object_14073D050*, int, unsigned char);   // 0x000000014073D050
void sub_000000014073D450(void*, unsigned char, void*);   // 0x000000014073D450
bool sub_000000014158EA50();   // 0x000000014158EA50
bool sub_0000000141590A90(int);   // 0x0000000141590A90

// 0x0000000140513820
void sub_0000000140513820(int nArg1, unsigned char nArg2)
{
    unsigned int nLocal1 = sub_0000000140367E00();
    bool bLocal2 = !sub_0000000140404390() && sub_0000000141590A90(1);
    if (!bLocal2)
    {
        void* pLocal3 = sub_0000000140512880();
        void* pLocal4 = pLocal3;
        Object_140513820* pLocal5 = (Object_140513820*)sub_0000000140518B70(pLocal4, (void*)(unsigned long long)nLocal1);
        if (nArg2)
        {
            Object_140513820* pLocal6 = pLocal5;
            Object_140513820_1 tLocal7;
            sub_0000000140516AE0(pLocal6, &tLocal7, &nArg1);
        }
        else
        {
            Object_140513820* pLocal8 = pLocal5;
            sub_000000014051B9C0(pLocal8, &nArg1);
        }
        void* pLocal9 = sub_000000014051D4C0();
        unsigned char nLocal10;
        if (sub_0000000140404390())
            nLocal10 = 0;
        else
            nLocal10 = nArg2;
        int nLocal11 = nArg1;
        if (sub_000000014051EE10(pLocal9, nLocal1, nLocal11, nLocal10))
        {
        }
        else
        {
            Object_14073D050* pLocal12 = (Object_14073D050*)(&pLocal5->n38);
            sub_000000014073D050(pLocal12, nArg1, nArg2);
            bool bLocal13 = sub_000000014158EA50();
            if (nArg1 == 4 || nArg1 == 8 || nArg1 == 1 || nArg1 == 2)
            {
                void* pLocal14 = &pLocal5->nD0;
                void* pLocal15;
                void* pLocal16 = *(void**)sub_00000001405135B0(pLocal3, &pLocal15, nLocal1);
                void* pLocal17 = pLocal16;
                sub_000000014073D450(pLocal14, !sub_00000001405130C0((char*)pLocal3) && !bLocal13 ? false : true, pLocal17);
                bLocal13 = sub_000000014158EA50();
                void* pLocal18 = &pLocal5->n100;
                void* pLocal19;
                if (!sub_00000001405130C0((char*)pLocal3) && !bLocal13)
                {
                    void* pLocal20;
                    pLocal19 = *(void**)sub_00000001405135B0(pLocal3, &pLocal20, nLocal1);
                }
                else
                {
                    void* pLocal21 = g_0000000145C20BD0;
                    pLocal19 = pLocal21;
                }
                sub_0000000140736B30(pLocal18, pLocal19);
            }
        }
    }
    else if (sub_0000000140481490())
    {
        Object_140356B90 tLocal22;
        void* pLocal23 = sub_0000000140355A80(&tLocal22, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"ControllerInput", (void*)15));
        ((UISystem*)sub_0000000140390D80(pLocal23, (void*)"Unhandled"))->Broadcast();
        sub_0000000140356B90(&tLocal22);
    }
    sub_0000000140535F70(0);
}
