// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14197C080;
struct Object_14197C080
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4();
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
int sub_000000014197C4A0();   // 0x000000014197C4A0
void* sub_0000000141983ED0();   // 0x0000000141983ED0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197C080
int sub_000000014197C080()
{
    if (sub_000000014197C4A0() != 2)
        return -1;
    Object_14197C080* pLocal1 = (Object_14197C080*)sub_0000000141983ED0();
    if (!pLocal1)
        return -1;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = pLocal1->Slot4();
    Buffer tLocal5;
    sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    LogWrite((char const*)"PlatformServices", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 227, (char const*)"Locale: `%s`", sub_000000014033DC20(&tLocal5));
    if (sub_00000001403BD260(&tLocal5, (void*)"english"))
    {
        int nLocal6 = 0;
        FreeBuffer(tLocal5);
        return nLocal6;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"german"))
    {
        int nLocal7 = 1;
        FreeBuffer(tLocal5);
        return nLocal7;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"french"))
    {
        int nLocal8 = 3;
        FreeBuffer(tLocal5);
        return nLocal8;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"italian"))
    {
        int nLocal9 = 4;
        FreeBuffer(tLocal5);
        return nLocal9;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"koreana"))
    {
        int nLocal10 = 5;
        FreeBuffer(tLocal5);
        return nLocal10;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"spanish"))
    {
        int nLocal11 = 2;
        FreeBuffer(tLocal5);
        return nLocal11;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"tchinese"))
    {
        int nLocal12 = 9;
        FreeBuffer(tLocal5);
        return nLocal12;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"russian"))
    {
        int nLocal13 = 7;
        FreeBuffer(tLocal5);
        return nLocal13;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"japanese"))
    {
        int nLocal14 = 11;
        FreeBuffer(tLocal5);
        return nLocal14;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"portuguese"))
    {
        int nLocal15 = 12;
        FreeBuffer(tLocal5);
        return nLocal15;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"polish"))
    {
        int nLocal16 = 6;
        FreeBuffer(tLocal5);
        return nLocal16;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"brazilian"))
    {
        int nLocal17 = 12;
        FreeBuffer(tLocal5);
        return nLocal17;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"latam"))
    {
        int nLocal18 = 10;
        FreeBuffer(tLocal5);
        return nLocal18;
    }
    if (sub_00000001403BD260(&tLocal5, (void*)"schinese"))
    {
        int nLocal19 = 8;
        FreeBuffer(tLocal5);
        return nLocal19;
    }
    int nLocal20 = -1;
    FreeBuffer(tLocal5);
    return nLocal20;
}
