// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140481260;
struct Object_140481260_1;
struct Object_140481260_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140481260
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
void sub_0000000140473FA0(void*, void*);   // 0x0000000140473FA0
void* sub_0000000140476B40(void*, void*);   // 0x0000000140476B40
void sub_0000000140480E40(void*);   // 0x0000000140480E40

// 0x0000000140481260
void sub_0000000140481260(Object_140481260* pArg1, Object_140481260_1* pArg2)
{
    Object_140481260* pLocal1 = pArg1;
    Object_140481260_1* pLocal2 = pArg2;
    if (pArg1->n40 && pArg2->n40)
    {
        sub_0000000140473FA0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n40)
    {
        void* pLocal3 = sub_0000000140335550((void*)64, pLocal2);
        void* pLocal4 = sub_0000000140473D50(pLocal1);
        sub_0000000140476B40(pLocal3, pLocal4);
        pArg2->n40 = 1;
        sub_0000000140480E40(pArg1);
        return;
    }
    if (pArg2->n40)
    {
        void* pLocal5 = sub_0000000140335550((void*)64, pLocal1);
        void* pLocal6 = sub_0000000140473D50(pLocal2);
        sub_0000000140476B40(pLocal5, pLocal6);
        pArg1->n40 = 1;
        sub_0000000140480E40(pArg2);
    }
}
