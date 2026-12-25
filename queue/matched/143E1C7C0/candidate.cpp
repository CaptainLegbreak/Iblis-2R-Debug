// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E1C7C0;
struct Object_143E1C7C0_1;
struct Object_143E1C7C0_1
{
    void* _unk0x00[5];
};
struct Object_143E1C7C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140C5BA00(void*);   // 0x0000000140C5BA00
void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_0000000143E18FE0(void*);   // 0x0000000143E18FE0
void* sub_0000000143E19050(void*);   // 0x0000000143E19050
void* sub_0000000143E19060(void*);   // 0x0000000143E19060
void* sub_0000000143E1A9A0(void*, void*);   // 0x0000000143E1A9A0
void sub_0000000143E1B6B0(void*, int, void*, void*, void*, int, void*);   // 0x0000000143E1B6B0
void* sub_0000000143E1CCD0(void*);   // 0x0000000143E1CCD0

// 0x0000000143E1C7C0
void sub_0000000143E1C7C0(Object_143E1C7C0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000143E1CCD0(&pArg1->n08);
    Object_143E1C7C0_1 tLocal2;
    Object_143E1C7C0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000143E1A9A0(pLocal3, sub_0000000143E19050(pArg7));
    int nLocal5 = *(int*)sub_0000000140DA8190(pArg6);
    void* pLocal6 = sub_0000000140C5BA00(pArg5);
    void* pLocal7 = sub_0000000143E18FE0(pArg4);
    void* pLocal8 = sub_0000000140C5BA00(pArg3);
    int nLocal9 = *(int*)sub_0000000143E19060(pArg2);
    sub_0000000143E1B6B0(pLocal1, nLocal9, pLocal8, pLocal7, pLocal6, nLocal5, pLocal4);
}
