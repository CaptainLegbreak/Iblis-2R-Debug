// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F78C0;
struct Object_1431F78C0
{
    char _unk0x00[0x8];
    unsigned char* p08;                     // 0x08
    unsigned char* p10;                     // 0x10
    unsigned char* p18;                     // 0x18
    char _unk0x20[0x18];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    long long n48;                          // 0x48
    long long n50;                          // 0x50
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
    char _unk0x5B[0x5];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720
void sub_00000001431F75C0(void*, void*, void*, void*);   // 0x00000001431F75C0
void sub_00000001431F7610(void*, void*, void*);   // 0x00000001431F7610
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760

// 0x00000001431F78C0
int sub_00000001431F78C0(Object_1431F78C0* pArg1)
{
    if (!pArg1->p38)
        return sub_00000001403C2E40();
    if (pArg1->p08 == &pArg1->n5A)
    {
        sub_00000001431F75C0(pArg1, (void*)pArg1->n48, pArg1->p60, pArg1->p68);
        if (pArg1->p10 < pArg1->p18)
            return sub_00000001403C4720(*pArg1->p10);
    }
    if (!pArg1->p08)
    {
        if (pArg1->n50 != 0)
        {
            if (pArg1->n48 == 0)
            {
                long long nLocal1 = (long long)sub_00000001437D56A0((void*)pArg1->n50);
                pArg1->n48 = nLocal1;
            }
            sub_00000001431F75C0(pArg1, (void*)pArg1->n48, (void*)(pArg1->n48 + pArg1->n50), (void*)(pArg1->n48 + pArg1->n50));
        }
        else
            sub_00000001431F75C0(pArg1, &pArg1->n58, &pArg1->n59, &pArg1->n59);
        sub_00000001431F7610(pArg1, nullptr, nullptr);
    }
    long long nLocal2 = (long long)sub_0000000143AE8760(pArg1->p08, (void*)1, (void*)((long long)pArg1->p18 - (long long)pArg1->p08), pArg1->p38);
    if (nLocal2 == 0)
    {
        sub_00000001431F75C0(pArg1, (void*)pArg1->n48, (void*)(pArg1->n48 + pArg1->n50), (void*)(pArg1->n48 + pArg1->n50));
        return sub_00000001403C2E40();
    }
    sub_00000001431F75C0(pArg1, pArg1->p08, pArg1->p08, (void*)((long long)pArg1->p08 + nLocal2));
    return sub_00000001403C4720(*pArg1->p08);
}
