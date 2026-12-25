// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140524040;
struct Object_140524040_1;
struct Object_140524040_1
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};
struct Object_140524040
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

int sub_00000001404D2370(unsigned char, int, int);   // 0x00000001404D2370
bool sub_00000001405235F0(void*, int, int, unsigned char);   // 0x00000001405235F0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x0000000140524040
void sub_0000000140524040(Object_140524040* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_00000001404D2370(0, nArg3, -1);
    if (nLocal1 != -1)
    {
        void* pLocal2 = &pArg1->n1950;
        Object_140524040_1* pLocal3 = (Object_140524040_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
        pLocal3->n44 = 1;
        sub_00000001405235F0(pArg1, nArg2, nLocal1, 0);
        sub_00000001405235F0(pArg1, nArg2, nLocal1, 1);
        pLocal3->n44 = 0;
    }
}
