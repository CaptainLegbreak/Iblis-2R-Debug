// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433F7A90;
struct Object_1433FE1B0;
struct Object_1433FE900;
struct Object_1433FECF0;
struct Object_143417520;
struct Object_143417BE0;
struct Object_1433F7A90
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1433FE1B0
{
    char _unk0x00[0x60];
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_00000001433FE1B0(Object_1433FE1B0*);   // 0x00000001433FE1B0
void sub_00000001433FE210(void*);   // 0x00000001433FE210
void* sub_00000001433FE730(void*);   // 0x00000001433FE730
int sub_00000001433FE7C0(void*);   // 0x00000001433FE7C0
void* sub_00000001433FE900(Object_1433FE900*, int, int*);   // 0x00000001433FE900
void* sub_00000001433FECF0(Object_1433FECF0*, int, int);   // 0x00000001433FECF0
void* sub_0000000143417520(Object_143417520*, void*, long long, int*);   // 0x0000000143417520
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0
int sub_0000000143418AD0(void*, void*, void*, void*, int, void*);   // 0x0000000143418AD0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433F7A90
void* sub_00000001433F7A90(void* pArg1, Object_143417BE0* pArg2, void* pArg3, void* pArg4, int* pArg5)
{
    if (sub_00000001433DF1F0(*pArg5))
        return pArg2;
    if (pArg3 == pArg4)
    {
        if (pArg2)
        {
            sub_0000000143418AD0(pArg2, nullptr, sub_0000000143417BE0(pArg2), nullptr, 0, pArg5);
            return pArg2;
        }
        else
            return sub_0000000143417520(nullptr, nullptr, 0, pArg5);
    }
    int nLocal1 = sub_00000001434189F0(pArg1, pArg3, pArg4, nullptr, 0, pArg5);
    if (*pArg5 != 15 && sub_00000001433DF1F0(*pArg5))
        return pArg2;
    *pArg5 = 0;
    Object_1433FE1B0 tLocal2;
    sub_00000001433FE1B0(&tLocal2);
    void* pLocal3;
    if (nLocal1 >= sub_00000001433FE7C0(&tLocal2) && !(pLocal3 = sub_00000001433FECF0((Object_1433FECF0*)(&tLocal2), nLocal1 + 1, 0)))
        *pArg5 = 7;
    int nLocal4 = nLocal1 + 1;
    sub_00000001434189F0(pArg1, pArg3, pArg4, sub_00000001433FE730(&tLocal2), nLocal4, pArg5);
    if (pArg2)
    {
        void* pLocal5 = sub_00000001433FE730(&tLocal2);
        void* pLocal6 = sub_0000000143417BE0(pArg2);
        sub_0000000143418AD0(pArg2, nullptr, pLocal6, pLocal5, nLocal1, pArg5);
        Object_143417BE0* pLocal7 = pArg2;
        sub_00000001433FE210(&tLocal2);
        return pLocal7;
    }
    if (sub_00000001433DF1F0(*pArg5))
    {
        void* pLocal8 = nullptr;
        sub_00000001433FE210(&tLocal2);
        return pLocal8;
    }
    int nLocal9 = 0;
    void* pLocal10 = sub_00000001433FE900((Object_1433FE900*)(&tLocal2), nLocal1 + 1, &nLocal9);
    if (!pLocal10)
    {
        *pArg5 = 7;
        void* pLocal11 = nullptr;
        sub_00000001433FE210(&tLocal2);
        return pLocal11;
    }
    Object_1433F7A90* pLocal12 = (Object_1433F7A90*)sub_0000000143417520(nullptr, pLocal10, nLocal1, pArg5);
    if (sub_00000001433DF1F0(*pArg5))
    {
        sub_000000014533DB30(pLocal10);
        void* pLocal13 = nullptr;
        sub_00000001433FE210(&tLocal2);
        return pLocal13;
    }
    pLocal12->n08 |= 32;
    Object_1433F7A90* pLocal14 = pLocal12;
    sub_00000001433FE210(&tLocal2);
    return pLocal14;
}
