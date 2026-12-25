// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409032D0;
struct Object_140905510;
struct Object_1409032D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned int n40;                       // 0x40
};

void* sub_0000000140902210(void*, void*);   // 0x0000000140902210
void sub_00000001409025B0(void*, int);   // 0x00000001409025B0
int sub_0000000140902D70(void*);   // 0x0000000140902D70
void sub_0000000140905510(Object_140905510*, unsigned int);   // 0x0000000140905510

// 0x00000001409032D0
void sub_00000001409032D0(Object_1409032D0* pArg1)
{
    pArg1->n40 = 3;
    Object_140905510* pLocal1 = (Object_140905510*)(&pArg1->n28);
    sub_0000000140905510(pLocal1, pArg1->n40 + 1);
    int nLocal2 = sub_0000000140902D70(pArg1);
    for (unsigned int nLocal3 = 0; nLocal3 <= pArg1->n40; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n28;
        void* pLocal5 = sub_0000000140902210(pLocal4, (void*)(unsigned long long)nLocal3);
        sub_00000001409025B0(pLocal5, nLocal2);
    }
}
