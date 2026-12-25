// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436A96C0)(void*, int, void*);
struct Object_1436A96C0;
struct Object_1436A9DF0;
struct Object_1436D6C30;
struct Object_1436A96C0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1436A9DF0
{
    char _unk0x00[0x18];
    Object_1436D6C30* p18;                  // 0x18
    char _unk0x20[0xC8];
    void* pE8;                              // 0xE8
    char _unk0xF0[0x998];
    Fn_1436A96C0 pA88;                      // 0xA88
    void* pA90;                             // 0xA90
    char _unk0xA98[0x63];
    unsigned char nAFB;                     // 0xAFB
    char _unk0xAFC[0x354];
    void* pE50;                             // 0xE50
};
struct Object_1436D6C30
{
    char _unk0x00[0x3BE];
    unsigned char n3BE;                     // 0x3BE
};

extern char g_0000000149ADF280[];   // 0x0000000149ADF280
void sub_0000000143672BE0(void*, unsigned char);   // 0x0000000143672BE0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void* sub_00000001436A9DF0(Object_1436A9DF0*, void*, void*, int);   // 0x00000001436A9DF0
int sub_00000001436AA7A0(void*, void*);   // 0x00000001436AA7A0
void* sub_00000001436AAA40(void*, void*, int);   // 0x00000001436AAA40
int sub_00000001436BD580(int, void*, void*);   // 0x00000001436BD580
void sub_00000001436BEC60(void*);   // 0x00000001436BEC60
void* sub_00000001436BF190(unsigned int, void*, void*, int);   // 0x00000001436BF190
void* sub_00000001436BF6B0(void*, void*, int, void*);   // 0x00000001436BF6B0
bool sub_00000001436D6C30(void*, Object_1436D6C30*);   // 0x00000001436D6C30
void* sub_00000001436D6DC0(void*, void*, int, void*);   // 0x00000001436D6DC0

// 0x00000001436A96C0
int sub_00000001436A96C0(Object_1436A9DF0* pArg1, void* pArg2, int nArg3, unsigned char nArg4, Object_1436A96C0** pArg5)
{
    Object_1436A96C0* pLocal1 = nullptr;
    int nLocal2 = -1;
    Object_1436D6C30* pLocal3 = pArg1->p18;
    *pArg5 = nullptr;
    pLocal3->n3BE = 0;
    if (pArg1->pE8)
        sub_00000001436A2080(pArg1, 3, 2);
    pLocal1 = (Object_1436A96C0*)sub_00000001436AAA40(pArg1, pArg2, nArg3);
    if (pLocal1)
    {
        sub_0000000143694A40(pArg1, g_0000000149ADF280, pArg2);
        ++pLocal1->n10;
        nLocal2 = 0;
    }
    if (pArg1->pE8)
        sub_00000001436A2110(pArg1, 3);
    if (!pLocal1)
    {
        void* pLocal4 = nullptr;
        int nLocal5 = 0;
        unsigned char nLocal6 = 0;
        if (pArg1->pA88)
        {
            sub_0000000143672BE0(pArg1, 1);
            int nLocal7 = pArg1->pA88(pArg1->pE50, 0, pArg1->pA90);
            sub_0000000143672BE0(pArg1, 0);
            if (nLocal7 != 0)
                return -1;
        }
        int nLocal8;
        if (sub_00000001436BD580(2, pArg2, &nLocal8) > 0)
            pLocal4 = sub_00000001436BF190(2, &nLocal8, pArg2, nArg3);
        if (!pLocal4)
        {
            if (!sub_00000001436D6C30(pArg1, pLocal3))
                return -1;
            if (nArg4 && pArg1->nAFB && !nLocal6)
                pLocal4 = sub_00000001436D6DC0(pArg1, pArg2, nArg3, &nLocal5);
            else
                pLocal4 = sub_00000001436BF6B0(pArg1, pArg2, nArg3, &nLocal5);
        }
        if (!pLocal4)
        {
            if (nLocal5 != 0)
            {
                int nLocal9;
                if ((nLocal9 = sub_00000001436AA7A0(pArg1, &pLocal1)) != 0)
                    return -1;
                if (pLocal1)
                    nLocal2 = 0;
                else
                    nLocal2 = 1;
            }
        }
        else
        {
            if (pArg1->pE8)
                sub_00000001436A2080(pArg1, 3, 2);
            pLocal1 = (Object_1436A96C0*)sub_00000001436A9DF0(pArg1, pLocal4, pArg2, nArg3);
            if (pArg1->pE8)
                sub_00000001436A2110(pArg1, 3);
            if (!pLocal1)
                sub_00000001436BEC60(pLocal4);
            else
                nLocal2 = 0;
        }
    }
    *pArg5 = pLocal1;
    return nLocal2;
}
