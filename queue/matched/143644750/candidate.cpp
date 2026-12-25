// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_143644750)(void*, void*, void*, int);
struct Object_143644750;
struct Object_143644750_1;
struct Object_143645260;
struct Object_143645290;
struct Object_14365DF40;
struct Object_143644750_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143644750
{
    Object_143644750_1* p00;                // 0x00
    Fn_143644750 p08;                       // 0x08
    void* p10;                              // 0x10
};
struct Object_14365DF40
{
    char _unk0x00[0x140];
};

void* sub_0000000143645140(void*);   // 0x0000000143645140
bool sub_00000001436451A0(void*);   // 0x00000001436451A0
bool sub_0000000143645260(Object_143645260*);   // 0x0000000143645260
bool sub_0000000143645290(Object_143645290*);   // 0x0000000143645290
void* sub_000000014365DF40(Object_14365DF40*, void*, void*);   // 0x000000014365DF40
void sub_000000014365E000(void*);   // 0x000000014365E000
void sub_000000014365E090(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014365E090

// 0x0000000143644750
int sub_0000000143644750(void* pArg1, Object_143644750* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    Object_143644750* pLocal1 = pArg2;
    Object_14365DF40 tLocal2;
    sub_000000014365DF40(&tLocal2, pLocal1->p00->p00, pLocal1->p00->p08);
    sub_000000014365E090(&tLocal2, pArg4, pArg5, pArg6, pArg7, pArg8, pArg9);
    if (sub_00000001436451A0(&tLocal2))
    {
        int nLocal3 = 0;
        if (sub_0000000143645290((Object_143645290*)(&tLocal2)))
            nLocal3 = 3;
        else if (sub_0000000143645260((Object_143645260*)(&tLocal2)))
            nLocal3 = 1;
        else
            nLocal3 = 2;
        Fn_143644750 pLocal4 = pLocal1->p08;
        void* pLocal5 = sub_0000000143645140(&tLocal2);
        void* pLocal6 = pLocal1->p10;
        if (!pLocal4(pLocal6, pArg3, pLocal5, nLocal3))
        {
            int nLocal7 = 15;
            sub_000000014365E000(&tLocal2);
            return nLocal7;
        }
    }
    int nLocal8 = 0;
    sub_000000014365E000(&tLocal2);
    return nLocal8;
}
