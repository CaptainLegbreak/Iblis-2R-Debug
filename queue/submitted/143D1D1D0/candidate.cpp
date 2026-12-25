// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1D1D0;
struct Object_143D1D1D0_1;
struct Object_143D1D1D0_2;
struct Object_143D49A70;
struct Object_143D1D1D0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143D1D1D0_1
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_143D1D1D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1E16F];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x4E11AF];
    unsigned char n4FF338;                  // 0x4FF338
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
int sub_0000000143C89300(void*);   // 0x0000000143C89300
bool sub_0000000143D24890(void*, void*, void*, unsigned char, void*);   // 0x0000000143D24890
bool sub_0000000143D25070(void*, void*, void*, void*);   // 0x0000000143D25070
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510

// 0x0000000143D1D1D0
bool sub_0000000143D1D1D0(Object_143D1D1D0* pArg1, void* pArg2, Object_143D49A70* pArg3)
{
    unsigned char nLocal1 = 0;
    sub_0000000143D48510(pArg3, &pArg1->n00);
    void* pLocal2 = nullptr;
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    if (sub_0000000143D24890(pArg1, &pLocal3, &pLocal2, 0, pArg3))
    {
        void* pLocal4 = &pArg1->n18;
        nLocal1 |= ((Object_143D1D1D0_1*)sub_0000000143D42750(sub_0000000143D42250(pLocal4, pLocal2)))->n218;
    }
    void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    unsigned long long nLocal6;
    unsigned long long nLocal7;
    if (sub_0000000143D25070(pArg1, &pLocal5, &nLocal7, &nLocal6))
    {
        for (unsigned long long nLocal8 = nLocal7; nLocal8 <= nLocal6; ++nLocal8)
        {
            void* pLocal9 = &pArg1->n1E188;
            void* pLocal10 = &pArg1->n4FF338;
            nLocal1 |= ((Object_143D1D1D0_2*)sub_0000000143D42830(sub_0000000143D42310(pLocal9, *(void**)sub_0000000142F0EFF0(pLocal10, (void*)nLocal8))))->n58;
        }
    }
    return *(bool*)&nLocal1;
}
