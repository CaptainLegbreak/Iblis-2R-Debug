// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143695350_1;
struct Object_1436CBFD0;
struct Object_1436CBFD0_1;
struct Object_1436CBFD0_1
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};
struct Object_1436CBFD0
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
};
struct Object_143695350_1
{
    char _unk0x00[0x18];
    Object_1436CBFD0* p18;                  // 0x18
    char _unk0x20[0x198];
    Object_1436CBFD0_1* p1B8;               // 0x1B8
};

void* sub_0000000143694980(void*, void*);   // 0x0000000143694980
int sub_0000000143695350(Object_143695350_1*, void*, void*, void*, long long*);   // 0x0000000143695350
int sub_0000000143695500(void*, int, void*, void*);   // 0x0000000143695500

// 0x00000001436CBFD0
int sub_00000001436CBFD0(Object_143695350_1* pArg1, long long nArg2, long long nArg3)
{
    int nLocal1 = 0;
    Object_1436CBFD0* pLocal2 = pArg1->p18;
    void* pLocal3 = pLocal2->ap1F0[0];
    Object_1436CBFD0_1* pLocal4 = pArg1->p1B8;
    long long nLocal5;
    nLocal1 = sub_0000000143695350(pArg1, pLocal3, (void*)nArg2, (void*)nArg3, &nLocal5);
    if (nLocal1 == 0)
        sub_0000000143695500(pArg1, 2, (void*)nArg2, (void*)nLocal5);
    if (nArg3 != nLocal5)
    {
        long long nLocal6 = nArg3 - nLocal5;
        void* pLocal7 = sub_0000000143694980((void*)(nArg2 + nLocal5), (void*)nLocal6);
        if (!pLocal7)
            return 27;
        pLocal4->p00 = pLocal7;
        pLocal4->n08 = nLocal6;
    }
    return nLocal1;
}
