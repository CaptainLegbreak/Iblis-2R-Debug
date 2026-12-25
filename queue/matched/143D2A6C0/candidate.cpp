// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D2A6C0;
struct Object_143D2A6C0_1;
struct Object_143D2A6C0_2;
struct Object_143D426B0;
struct Object_143D2A6C0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143D2A6C0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143D2A6C0
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
};

int sub_0000000143C89320(void*);   // 0x0000000143C89320
int sub_0000000143D35AE0(unsigned int, int);   // 0x0000000143D35AE0
int sub_0000000143D35B40(int, void*);   // 0x0000000143D35B40
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
int sub_0000000143D4D250(void*);   // 0x0000000143D4D250
int sub_0000000143D4D270(void*);   // 0x0000000143D4D270

// 0x0000000143D2A6C0
int sub_0000000143D2A6C0(Object_143D2A6C0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1E188;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, pArg3)))
    {
        void* pLocal3 = &pArg1->n1E188;
        void* pLocal4 = *(void**)sub_0000000143D42830(sub_0000000143D42310(pLocal3, pArg3));
        int nLocal5 = sub_0000000143C89320(pArg2);
        nLocal1 = sub_0000000143D35B40(nLocal5, pLocal4);
        if (nLocal1 == 1)
        {
            void* pLocal6 = &pArg1->n1E188;
            int nLocal7 = ((Object_143D2A6C0_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal6, pArg3)))->n0C;
            int nLocal8 = sub_0000000143D4D250(pArg2);
            nLocal1 = sub_0000000143D35AE0(nLocal8, nLocal7);
        }
        if (nLocal1 == 1)
        {
            void* pLocal9 = &pArg1->n1E188;
            int nLocal10 = ((Object_143D2A6C0_2*)sub_0000000143D42830(sub_0000000143D42310(pLocal9, pArg3)))->n08;
            int nLocal11 = sub_0000000143D4D270(pArg2);
            nLocal1 = sub_0000000143D35AE0(nLocal11, nLocal10);
        }
    }
    return nLocal1;
}
