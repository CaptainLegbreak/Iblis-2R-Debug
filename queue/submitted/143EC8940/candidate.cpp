// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A249F0;
struct Object_143EC8940;
struct Object_143EC8940_1;
struct Object_143EC8940_2;
struct Object_143EC8940_2
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_143EC8940_1
{
    Object_141A249F0* p00;                  // 0x00
    Object_143EC8940_2* p08;                // 0x08
    void* p10;                              // 0x10
    long long n18;                          // 0x18
};
struct Object_143EC8940
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2];
    unsigned char n73;                      // 0x73
    char _unk0x74[0x4C];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
};

void* sub_000000014103DD30(void*);   // 0x000000014103DD30
void* sub_000000014103E2A0(void*);   // 0x000000014103E2A0
void* sub_0000000141A185D0(void*);   // 0x0000000141A185D0
void* sub_0000000141A186A0(void*, void**);   // 0x0000000141A186A0
bool sub_0000000141A24780(void*);   // 0x0000000141A24780
int sub_0000000141A249F0(Object_141A249F0*, void**);   // 0x0000000141A249F0
int sub_0000000141A24BC0(void*, void*, void*);   // 0x0000000141A24BC0
void* sub_0000000141A2A5E0(void*);   // 0x0000000141A2A5E0
void* sub_0000000141A2A700(void*, void*);   // 0x0000000141A2A700
bool sub_0000000141A35A60(void*);   // 0x0000000141A35A60
void* sub_0000000143ECAFE0(void*);   // 0x0000000143ECAFE0
int sub_0000000143ECB690(void*);   // 0x0000000143ECB690

// 0x0000000143EC8940
bool sub_0000000143EC8940(Object_143EC8940* pArg1, int nArg2, long long nArg3, Object_143EC8940_1* pArg4)
{
    if (pArg1->n70)
        return false;
    if (nArg2 < 0)
        return false;
    Object_141A249F0* pLocal1 = pArg4->p00;
    void* pLocal2 = pArg4->p10;
    Object_143EC8940_2* pLocal3 = pArg4->p08;
    long long nLocal4 = pArg4->n18;
    unsigned char nLocal5 = 0;
    do
    {
        int nLocal6 = 0;
        unsigned char nLocal7 = 0;
        if (!pLocal3 && !nLocal5)
        {
            nLocal6 = sub_0000000141A249F0(pLocal1, (void**)(&pLocal3));
            nLocal7 = 1;
        }
        else if (nLocal5 || sub_0000000141A35A60(pLocal3))
        {
            void* pLocal8 = sub_0000000143ECAFE0(&pArg1->n48);
            pLocal1 = (Object_141A249F0*)sub_0000000141A2A700(pLocal8, pLocal1);
            if (!pLocal1 || sub_0000000141A24780(pLocal1))
            {
                if (pArg1->nE0)
                {
                    pLocal1 = (Object_141A249F0*)sub_0000000141A2A5E0(sub_0000000143ECAFE0(&pArg1->n48));
                    pArg1->n73 = 1;
                    return false;
                }
                else
                {
                    pArg1->n70 = 1;
                    return false;
                }
            }
            nLocal6 = sub_0000000141A249F0(pLocal1, (void**)(&pLocal3));
            nLocal5 = 0;
            nLocal7 = 1;
        }
        else
        {
            nLocal6 = sub_0000000141A24BC0(pLocal1, pLocal3, &pLocal3);
            if (!pLocal3 || sub_0000000141A35A60(pLocal3))
            {
                nLocal5 = 1;
                continue;
            }
            nLocal7 = 1;
        }
        if (nLocal6 != 0 || !pLocal3)
            return false;
        if (nLocal7)
        {
            pLocal2 = pLocal3->Slot1();
            nLocal4 = (long long)sub_0000000141A186A0(pLocal2, (void**)pLocal1);
            if (sub_000000014103E2A0(&pArg1->nC0) && (unsigned long long)sub_0000000141A185D0(pLocal2) == (unsigned long long)(unsigned int)sub_0000000143ECB690(sub_000000014103DD30(&pArg1->nC0)) && (unsigned long long)nLocal4 > nArg3 * 0xF4240)
                return false;
        }
    } while ((long long)sub_0000000141A185D0(pLocal2) != (long long)nArg2 || nLocal5);
    pArg4->p00 = pLocal1;
    pArg4->p08 = pLocal3;
    pArg4->p10 = pLocal2;
    pArg4->n18 = nLocal4;
    return true;
}
