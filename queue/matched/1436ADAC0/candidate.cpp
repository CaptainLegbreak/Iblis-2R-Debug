// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436ADAC0;
struct Object_1436ADAC0_1;
struct Object_1436ADAC0
{
    char _unk0x00[0x760];
    long long a760[110];
    char _unk0xAD0[0x3];
    unsigned char nAD3;                 // 0xAD3
    char _unk0xAD4[0x17];
    unsigned char nAEB;                 // 0xAEB
    char _unk0xAEC[0x6B4];
    void* p11A0;                        // 0x11A0
    unsigned long long n11A8;           // 0x11A8
    char _unk0x11B0[0x28];
    void* p11D8;                        // 0x11D8
    void* p11E0;                        // 0x11E0
};
struct Object_1436ADAC0_1
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    char _unk0xB8[0x2EC];
    unsigned char n3A4;                 // 0x3A4
    char _unk0x3A5[0x2];
    unsigned char n3A7;                 // 0x3A7
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADF714[];   // 0x0000000149ADF714
extern char g_0000000149ADF814[];   // 0x0000000149ADF814
extern char g_0000000149ADF81C[];   // 0x0000000149ADF81C
extern char g_0000000149ADFAA4[];   // 0x0000000149ADFAA4
extern char g_0000000149ADFAB8[];   // 0x0000000149ADFAB8
int sub_000000014367E900(void*, void*);   // 0x000000014367E900
int sub_000000014367E950(void*, void*, ...);   // 0x000000014367E950
int sub_000000014369FAA0(unsigned long long, unsigned long long);   // 0x000000014369FAA0
bool sub_000000014369FCB0(char);   // 0x000000014369FCB0
// iblis: differs the caller takes one byte
void sub_00000001436CD4D0(void*);   // 0x00000001436CD4D0
void* sub_00000001436CD510(void*);   // 0x00000001436CD510
int sub_00000001436CD780(void*, int, void*, int);   // 0x00000001436CD780
int sub_00000001436CE490(void*, int, void*, int);   // 0x00000001436CE490
extern "C" char* strstr(const char*, const char*);

// 0x00000001436ADAC0
int sub_00000001436ADAC0(Object_1436ADAC0* pArg1, Object_1436ADAC0_1* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1->p11D8;
    void* pLocal3 = pArg1->p11E0;
    if (pArg1->a760[67])
    {
        pLocal2 = (void*)pArg1->a760[67];
        pLocal3 = 0;
    }
    if (pArg2->n3A4 && !pArg2->n3A7)
    {
        void* pLocal4 = sub_00000001436CD510(pArg1->p11A0);
        if (!pLocal4)
        {
            return 27;
        }
        int nLocal5;
        if (pArg2->pB0 != pArg2->pA8)
        {
            nLocal5 = sub_00000001436CE490(pLocal4, 5, pArg2->pA8, 0);
            if (nLocal5)
            {
                sub_00000001436CD4D0(pLocal4);
                return 27;
            }
        }
        nLocal5 = sub_00000001436CE490(pLocal4, 9, 0, 0);
        if (nLocal5)
        {
            sub_00000001436CD4D0(pLocal4);
            return 27;
        }
        if (sub_000000014369FAA0((unsigned long long)g_0000000149ADFAA4, pArg1->n11A8))
        {
            nLocal5 = sub_00000001436CE490(pLocal4, 2, 0, 0);
            if (nLocal5)
            {
                sub_00000001436CD4D0(pLocal4);
                return 27;
            }
            nLocal5 = sub_00000001436CE490(pLocal4, 3, 0, 0);
            if (nLocal5)
            {
                sub_00000001436CD4D0(pLocal4);
                return 27;
            }
        }
        void* pLocal6;
        nLocal5 = sub_00000001436CD780(pLocal4, 0, &pLocal6, 0);
        if (nLocal5)
        {
            sub_00000001436CD4D0(pLocal4);
            return 27;
        }
        sub_00000001436CD4D0(pLocal4);
        nLocal1 = sub_000000014367E900(pArg3, pArg1->a760[67] ? (void*)pArg1->a760[67] : (void*)pLocal6);
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal6);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (sub_000000014369FAA0((unsigned long long)g_0000000149ADF714, pArg1->n11A8) && pArg1->nAEB)
        {
            void* pLocal7 = strstr((const char*)pLocal2, (const char*)g_0000000149ADF814);
            if (pLocal7 && (char)((unsigned char*)pLocal7)[6] && !(char)((unsigned char*)pLocal7)[7])
            {
                switch (sub_000000014369FCB0((char)((unsigned char*)pLocal7)[6]))
                {
                case 65:
                case 68:
                case 73:
                    break;
                default:
                {
                    pLocal7 = 0;
                }
                }
            }
            if (!pLocal7)
            {
                nLocal1 = sub_000000014367E950(pArg3, g_0000000149ADFAB8, pArg1->nAD3 ? 97 : 105);
                if (nLocal1)
                {
                    return nLocal1;
                }
            }
        }
    }
    else
    {
        nLocal1 = sub_000000014367E900(pArg3, pLocal2);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (pLocal3)
        {
            nLocal1 = sub_000000014367E950(pArg3, g_0000000149ADF81C, pLocal3);
        }
    }
    return nLocal1;
}
