// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_1434A9670;
struct Object_1434A9670_1;
struct Object_1434A9670_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1434A9670
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
void sub_00000001433D98A0(Object_1433DDD10*, int);   // 0x00000001433D98A0
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
bool sub_00000001434423D0(void*, unsigned int);   // 0x00000001434423D0
int sub_00000001434A83F0(void*, void*, void*, int, void*);   // 0x00000001434A83F0
char sub_00000001434AAD40(int);   // 0x00000001434AAD40

// 0x00000001434A9670
void* sub_00000001434A9670(Object_1434A9670_1* pArg1, Object_1434A9670* pArg2, Object_1433DDD10* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001433D9820(pArg3, 157);
    if (!pLocal2)
    {
        sub_00000001434423D0(pArg3, 0);
        return pArg3;
    }
    int nLocal3 = sub_00000001433DDD10(pArg3);
    void* pLocal4 = pArg2->p28;
    void* pLocal5 = pArg1->p28;
    int nLocal6 = sub_00000001434A83F0(pLocal5, pLocal4, pLocal2, nLocal3, &nLocal1);
    sub_00000001433D98A0(pArg3, sub_00000001434AAD40(nLocal1) ? nLocal6 : 0);
    if (nLocal1 == 15)
    {
        pLocal2 = sub_00000001433D9820(pArg3, nLocal6);
        if (!pLocal2)
        {
            sub_00000001434423D0(pArg3, 0);
            return pArg3;
        }
        nLocal1 = 0;
        int nLocal7 = sub_00000001433DDD10(pArg3);
        void* pLocal8 = pArg2->p28;
        void* pLocal9 = pArg1->p28;
        nLocal6 = sub_00000001434A83F0(pLocal9, pLocal8, pLocal2, nLocal7, &nLocal1);
        sub_00000001433D98A0(pArg3, sub_00000001434AAD40(nLocal1) ? nLocal6 : 0);
    }
    return pArg3;
}
