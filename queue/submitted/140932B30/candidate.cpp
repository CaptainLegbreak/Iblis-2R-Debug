// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140932B30;
struct Object_140932B30
{
    char _unk0x00[0x310];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xF7];
    unsigned char nF7;                      // 0xF7
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void sub_0000000140932A80(unsigned char, void*, void*, int, int);   // 0x0000000140932A80
int sub_00000001409426F0(int);   // 0x00000001409426F0
void* sub_000000014094C140(void*, void*);   // 0x000000014094C140
void sub_00000001419D6EA0(void*, void*, void*, unsigned int, unsigned int, unsigned char);   // 0x00000001419D6EA0
void sub_00000001419D89A0(void*);   // 0x00000001419D89A0
int sub_00000001419D8A20(void*);   // 0x00000001419D8A20

// 0x0000000140932B30
void sub_0000000140932B30(unsigned char nArg1, void** pArg2, char* pArg3, void* pArg4, long long nArg5, void* pArg6, unsigned char nArg7)
{
    int nLocal1 = sub_00000001419D8A20(*pArg2);
    unsigned int* pLocal2 = (unsigned int*)(&nLocal1);
    long long nLocal3 = (unsigned long long)*pLocal2 * nArg5;
    void** pLocal4 = (void**)(&nLocal3);
    void* pLocal5 = sub_000000014094C140(pArg6, (void*)(unsigned long long)*pLocal2);
    void** pLocal6 = &pLocal5;
    int nLocal7 = sub_00000001403D26B0((void*)nArg5);
    int nLocal8 = sub_00000001409426F0(*pLocal2);
    void* pLocal9 = *pLocal6;
    void* pLocal10 = *pArg2;
    sub_00000001419D6EA0(pLocal10, pArg4, pLocal9, nLocal8, nLocal7, nArg7);
    sub_00000001419D89A0(*pArg2);
    if (GetGlobalInitParams()->nF7 && *pArg3)
    {
        Object_140932B30 tLocal11;
        sub_0000000140485370(&tLocal11, pArg3, (void*)".bin");
        int nLocal12 = sub_00000001409426F0(*pLocal2);
        int nLocal13 = sub_00000001403D26B0(*pLocal4);
        void* pLocal14 = *pLocal6;
        sub_0000000140932A80(nArg1, &tLocal11, pLocal14, nLocal13, nLocal12);
    }
}
