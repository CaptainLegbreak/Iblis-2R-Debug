// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4E0D0;
struct Object_143D4E0D0_1;
struct Object_143D4E0D0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143D4E0D0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D2EF80(void*);   // 0x0000000142D2EF80
void* sub_0000000142D35B50(void*, void*);   // 0x0000000142D35B50
void sub_0000000143CB77E0(void*);   // 0x0000000143CB77E0
void sub_0000000143D3B510(void*, void*);   // 0x0000000143D3B510

// 0x0000000143D4E0D0
void sub_0000000143D4E0D0(Object_143D4E0D0* pArg1, Object_143D4E0D0_1* pArg2)
{
    Object_143D4E0D0* pLocal1 = pArg1;
    Object_143D4E0D0_1* pLocal2 = pArg2;
    if (pArg1->n30 && pArg2->n30)
    {
        sub_0000000143D3B510(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n30)
    {
        void* pLocal3 = sub_0000000140335550((void*)48, pLocal2);
        void* pLocal4 = sub_0000000142D2EF80(pLocal1);
        sub_0000000142D35B50(pLocal3, pLocal4);
        pArg2->n30 = 1;
        sub_0000000143CB77E0(pArg1);
        return;
    }
    if (pArg2->n30)
    {
        void* pLocal5 = sub_0000000140335550((void*)48, pLocal1);
        void* pLocal6 = sub_0000000142D2EF80(pLocal2);
        sub_0000000142D35B50(pLocal5, pLocal6);
        pArg1->n30 = 1;
        sub_0000000143CB77E0(pArg2);
    }
}
