// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Node_140998040;
struct Object_1432108E0;
struct Object_1432108E0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int* p10;                               // 0x10
};
struct Node_140998040
{
    char _unk0x00[0x3C9];
    unsigned char n3C9;                     // 0x3C9
    char _unk0x3CA[0x6];
    Object_1432108E0* p3D0;                 // 0x3D0
};

int sub_0000000143210E50(void*, void*);   // 0x0000000143210E50
int sub_000000014321C1F0(Node_140998040*, int, void*, bool);   // 0x000000014321C1F0

// 0x00000001432108E0
int sub_00000001432108E0(Node_140998040* pArg1, unsigned int nArg2, int* pArg3)
{
    int nLocal1 = 0;
    if (!pArg1->p3D0)
    {
        nLocal1 = sub_0000000143210E50(pArg1, nullptr);
        if (nLocal1 != 0)
            return nLocal1;
    }
    Object_1432108E0* pLocal2 = pArg1->p3D0;
    if (!pLocal2->p08)
    {
        nLocal1 = sub_000000014321C1F0(pArg1, 0, nullptr, true);
        if (nLocal1 != 0)
            return nLocal1;
    }
    unsigned int nLocal3 = nArg2;
    if (nArg2 > pLocal2->n00)
    {
        do
        {
        } while (0);
        nLocal3 = pLocal2->n00;
    }
    unsigned int nLocal4;
    if (pArg1->n3C9)
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            pArg3[(unsigned long long)nLocal4] = pLocal2->p10[(unsigned long long)nLocal4];
        }
    }
    else
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            pArg3[(unsigned long long)nLocal4] = 0;
        }
    }
    for (; nLocal4 < nArg2; ++nLocal4)
    {
        pArg3[(unsigned long long)nLocal4] = 0;
    }
    return 0;
}
