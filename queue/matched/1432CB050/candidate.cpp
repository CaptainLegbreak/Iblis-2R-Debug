// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CB050;
struct Object_1432CB050_1;
struct Object_1432CB050_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1432CB050
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001481970E8[];   // 0x00000001481970E8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432C9460(void*, void*, void*, void*);   // 0x00000001432C9460
void* sub_00000001432C9590(void*, void*);   // 0x00000001432C9590
void* sub_00000001432CB720(void*, void*);   // 0x00000001432CB720
void* sub_00000001432CB9F0(void*, void*);   // 0x00000001432CB9F0
bool sub_00000001432CBCD0(void*);   // 0x00000001432CBCD0
void* sub_00000001432CC0C0(void*, void*, void*);   // 0x00000001432CC0C0
void* sub_00000001432CC240(void*, void*);   // 0x00000001432CC240
void* sub_00000001432CC3A0(void*, void*);   // 0x00000001432CC3A0
void sub_00000001432CC440(void*);   // 0x00000001432CC440
void* sub_00000001432CC610(void*, void*);   // 0x00000001432CC610

// 0x00000001432CB050
void* sub_00000001432CB050(Object_1432CB050* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_00000001432CC3A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432C9590(&nLocal3, sub_00000001432CB9F0(pArg1, &nLocal2));
    sub_00000001432CC440(pArg1);
    Object_1432CB050_1** pLocal4 = (Object_1432CB050_1**)sub_00000001432CC240(pArg1, sub_00000001432CB720(&nLocal1, *pArg2));
    Object_1432CB050_1** pLocal5 = (Object_1432CB050_1**)sub_00000001432CC0C0(pArg1, pLocal4, pArg2);
    Object_1432CB050_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1432CB050_1*)sub_00000001432CC610(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)504, pLocal6);
        sub_00000001432C9460(pLocal7, *pLocal4, g_00000001481970E8, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001432CBCD0(pArg1);
    }
    return &pLocal6->n10;
}
