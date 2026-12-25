// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object;
struct Object_14038C1A0;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};
struct Object
{
    char _unk0x00[0x30];
};

extern void* g_0000000149CC6F08;   // 0x0000000149CC6F08
extern void* g_0000000149CC7058;   // 0x0000000149CC7058
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140645240(void*, void*);   // 0x0000000140645240
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C74430(void*, void*);   // 0x0000000143C74430
int sub_0000000144A4FDA0(void*, void*, void*, unsigned char);   // 0x0000000144A4FDA0

// 0x000000014488D140
void* sub_000000014488D140(void* pArg1, void* pArg2, void* pArg3)
{
    Object tLocal1;
    sub_0000000140600F20(&tLocal1);
    Object_14038C1A0 tLocal2;
    InlineString16(&tLocal2);
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"REGION", (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = sub_000000014033DC20(pArg3);
    void* pLocal6 = g_0000000149CC6F08;
    Buffer tLocal7;
    int nLocal8 = sub_0000000144A4FDA0(sub_000000014376CC50(&tLocal7, (void*)"%s%s", pLocal6, pLocal5), &tLocal3, &tLocal2, 0);
    FreeBuffer(tLocal7);
    FreeBuffer(tLocal3);
    if (nLocal8 == 0)
    {
        Buffer tLocal9;
        unsigned char nLocal10;
        sub_00000001403353E0(&tLocal9, (void const*)"CONNECTION_STRING_", (unsigned long long)sub_0000000140335370(&nLocal10));
        sub_000000014038C1A0(&tLocal9, &tLocal2);
        Buffer tLocal11;
        InlineString16(&tLocal11);
        void* pLocal12 = sub_000000014033DC20(pArg3);
        void* pLocal13 = g_0000000149CC6F08;
        Buffer tLocal14;
        nLocal8 = sub_0000000144A4FDA0(sub_000000014376CC50(&tLocal14, (void*)"%s%s", pLocal13, pLocal12), &tLocal9, &tLocal11, 0);
        FreeBuffer(tLocal14);
        if (nLocal8 != 0 || sub_00000001403975D0(&tLocal11))
        {
            void* pLocal15 = g_0000000149CC7058;
            void* pLocal16 = sub_000000014033DC20(pArg3);
            void* pLocal17 = g_0000000149CC6F08;
            void* pLocal18 = sub_000000014033DC20(&tLocal9);
            LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 839, (char const*)"-- CAuthHandler::GetRegionAddress failed to read %s from %s%s.  Trying %s", pLocal18, pLocal17, pLocal16, pLocal15);
            Buffer tLocal19;
            nLocal8 = sub_0000000144A4FDA0(sub_000000014376CC50(&tLocal19, (void*)"%s%s", g_0000000149CC6F08, g_0000000149CC7058), &tLocal9, &tLocal11, 0);
            FreeBuffer(tLocal19);
        }
        if (nLocal8 == 0 && !sub_00000001403975D0(&tLocal11))
            sub_0000000143C74430(&tLocal1, sub_00000001403352C0(&tLocal11));
        FreeBuffer(tLocal11);
        FreeBuffer(tLocal9);
    }
    else
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 854, (char const*)"-- CAuthHandler::GetRegionAddress failed to read REGION.");
    sub_0000000140645240(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_00000001403A6F00(&tLocal1);
    return pArg2;
}
