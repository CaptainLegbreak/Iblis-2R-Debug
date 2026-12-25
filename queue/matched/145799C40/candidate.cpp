// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Buffer;
struct LootFilterString;
struct Object_145799C40;
struct Object_145799C40
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149499942[];   // 0x0000000149499942
extern char g_0000000149499943[];   // 0x0000000149499943
extern char g_0000000149499985[];   // 0x0000000149499985
extern char g_0000000149499986[];   // 0x0000000149499986
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
int sub_0000000143AFC05C(void*, void*, void*);   // 0x0000000143AFC05C
void sub_0000000145799250(void*);   // 0x0000000145799250
void* sub_000000014579C880(void*, void*);   // 0x000000014579C880
bool sub_00000001457E5D40(void*);   // 0x00000001457E5D40
void* sub_00000001457E6870(void*, void*, void*, void*, void*);   // 0x00000001457E6870
void* sub_00000001457E7F50(void*, void*);   // 0x00000001457E7F50

// 0x0000000145799C40
void* sub_0000000145799C40(void* pArg1, Object_145799C40* pArg2, void* pArg3)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    if (pArg2->Slot1())
    {
        Buffer tLocal2;
        String_000000014005D040(&tLocal1, sub_00000001457E7F50(pArg2, &tLocal2));
        FreeBuffer(tLocal2);
        Buffer tLocal3;
        sub_0000000145799250(sub_000000014579C880(pArg2, &tLocal3));
        FreeBuffer(tLocal3);
    }
    if (sub_00000001403975D0(&tLocal1) && sub_00000001457E5D40(pArg3))
    {
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)"SYSTEM\\CurrentControlSet\\Services\\TcpIp\\Parameters", (unsigned long long)sub_0000000140335370(&nLocal5));
        Buffer tLocal6;
        unsigned char nLocal7;
        sub_00000001403353E0(&tLocal6, (void const*)g_0000000149499942, (unsigned long long)sub_0000000140335370(&nLocal7));
        Buffer tLocal8;
        unsigned char nLocal9;
        sub_00000001403353E0(&tLocal8, (void const*)"Hostname", (unsigned long long)sub_0000000140335370(&nLocal9));
        Buffer tLocal10;
        String_000000014005D040(&tLocal1, sub_00000001457E6870(pArg3, &tLocal10, &tLocal8, &tLocal6, &tLocal4));
        FreeBuffer(tLocal10);
        FreeBuffer(tLocal8);
        FreeBuffer(tLocal6);
        FreeBuffer(tLocal4);
        if (sub_00000001403975D0(&tLocal1))
        {
            Buffer tLocal11;
            unsigned char nLocal12;
            sub_00000001403353E0(&tLocal11, (void const*)"SYSTEM\\CurrentControlSet\\Services\\TcpIp\\Parameters", (unsigned long long)sub_0000000140335370(&nLocal12));
            Buffer tLocal13;
            unsigned char nLocal14;
            sub_00000001403353E0(&tLocal13, (void const*)g_0000000149499943, (unsigned long long)sub_0000000140335370(&nLocal14));
            Buffer tLocal15;
            unsigned char nLocal16;
            sub_00000001403353E0(&tLocal15, (void const*)"NV Hostname", (unsigned long long)sub_0000000140335370(&nLocal16));
            Buffer tLocal17;
            String_000000014005D040(&tLocal1, sub_00000001457E6870(pArg3, &tLocal17, &tLocal15, &tLocal13, &tLocal11));
            FreeBuffer(tLocal17);
            FreeBuffer(tLocal15);
            FreeBuffer(tLocal13);
            FreeBuffer(tLocal11);
        }
        if (sub_00000001403975D0(&tLocal1))
        {
            Buffer tLocal18;
            unsigned char nLocal19;
            sub_00000001403353E0(&tLocal18, (void const*)"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ComputerName", (unsigned long long)sub_0000000140335370(&nLocal19));
            Buffer tLocal20;
            unsigned char nLocal21;
            sub_00000001403353E0(&tLocal20, (void const*)g_0000000149499985, (unsigned long long)sub_0000000140335370(&nLocal21));
            Buffer tLocal22;
            unsigned char nLocal23;
            sub_00000001403353E0(&tLocal22, (void const*)"ComputerName", (unsigned long long)sub_0000000140335370(&nLocal23));
            Buffer tLocal24;
            String_000000014005D040(&tLocal1, sub_00000001457E6870(pArg3, &tLocal24, &tLocal22, &tLocal20, &tLocal18));
            FreeBuffer(tLocal24);
            FreeBuffer(tLocal22);
            FreeBuffer(tLocal20);
            FreeBuffer(tLocal18);
        }
        if (sub_00000001403975D0(&tLocal1))
        {
            Buffer tLocal25;
            unsigned char nLocal26;
            sub_00000001403353E0(&tLocal25, (void const*)"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName", (unsigned long long)sub_0000000140335370(&nLocal26));
            Buffer tLocal27;
            unsigned char nLocal28;
            sub_00000001403353E0(&tLocal27, (void const*)g_0000000149499986, (unsigned long long)sub_0000000140335370(&nLocal28));
            Buffer tLocal29;
            unsigned char nLocal30;
            sub_00000001403353E0(&tLocal29, (void const*)"ComputerName", (unsigned long long)sub_0000000140335370(&nLocal30));
            Buffer tLocal31;
            String_000000014005D040(&tLocal1, sub_00000001457E6870(pArg3, &tLocal31, &tLocal29, &tLocal27, &tLocal25));
            FreeBuffer(tLocal31);
            FreeBuffer(tLocal29);
            FreeBuffer(tLocal27);
            FreeBuffer(tLocal25);
        }
    }
    void* pLocal32;
    void* pLocal33;
    int nLocal34;
    if (sub_00000001403975D0(&tLocal1) && (nLocal34 = sub_0000000143AFC05C(&pLocal33, &pLocal32, (void*)"COMPUTERNAME")) == 0 && pLocal32 && pLocal33)
    {
        sub_0000000140387B90(&tLocal1, pLocal33);
        free(pLocal33);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
