// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_141580780)(void*, void*, void*);
struct Object_141580780;
struct Object_141580780_1;
struct Object_141580780_2;
struct Object_141580780_3;
struct Object_141580780_3
{
    void* _unk0x00[6];
};
struct Object_141580780_2
{
    char _unk0x00[0x68];
    Fn_141580780 p68;                       // 0x68
};
struct Object_141580780_1
{
    void* _unk0x00[5];
};
struct Object_141580780
{
    char _unk0x00[0x70];
    Fn_141580780 p70;                       // 0x70
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_00000001415610E0(void*);   // 0x00000001415610E0

// 0x0000000141580780
bool sub_0000000141580780(void* pArg1, void* pArg2, void* pArg3, unsigned char* pArg4)
{
    Object_141580780** pLocal1 = (Object_141580780**)sub_00000001415610E0(pArg1);
    Fn_141580780 pLocal2 = (*pLocal1)->p70;
    Object_141580780_1 tLocal3;
    Object_141580780_1* pLocal4 = &tLocal3;
    unsigned char nLocal5;
    void* pLocal6 = sub_00000001403353E0(pLocal4, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal5));
    if (!pLocal2(pLocal1, pArg3, pLocal6))
    {
        if (pArg4)
            *pArg4 = 0;
        Object_141580780_2** pLocal7 = (Object_141580780_2**)sub_00000001415610E0(pArg1);
        Fn_141580780 pLocal8 = (*pLocal7)->p68;
        Object_141580780_3 tLocal9;
        Object_141580780_3* pLocal10 = &tLocal9;
        unsigned char nLocal11;
        void* pLocal12 = sub_00000001403353E0(pLocal10, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal11));
        return pLocal8(pLocal7, pArg3, pLocal12);
    }
    else
    {
        if (pArg4)
            *pArg4 = 1;
        return true;
    }
}
