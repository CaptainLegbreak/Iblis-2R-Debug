// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D2A400;
struct Object_143D2A400_1;
struct Object_143D2A400_2;
struct Object_143D2A400_3;
struct Object_143D426B0;
struct Object_143D2A400_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143D2A400_2
{
    void* _unk0x00[3];
};
struct Object_143D2A400_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143D2A400
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
};

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
int sub_0000000143D35BA0(void*, void*);   // 0x0000000143D35BA0
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830

// 0x0000000143D2A400
int sub_0000000143D2A400(Object_143D2A400* pArg1, void** pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1E188;
    void* pLocal3;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, pArg3)) && sub_00000001404B6780(&((Object_143D2A400_1*)sub_0000000143D42830((pLocal3 = &pArg1->n1E188, sub_0000000143D42310(pLocal3, pArg3))))->n48))
    {
        Object_143D2A400_2 tLocal4;
        Object_143D2A400_2* pLocal5 = &tLocal4;
        void* pLocal6 = &pArg1->n1E188;
        void* pLocal7 = sub_0000000140600FA0(pLocal5, &((Object_143D2A400_3*)sub_0000000143D42830(sub_0000000143D42310(pLocal6, pArg3)))->n48);
        void* pLocal8 = *pArg2;
        nLocal1 = sub_0000000143D35BA0(pLocal8, pLocal7);
    }
    return nLocal1;
}
