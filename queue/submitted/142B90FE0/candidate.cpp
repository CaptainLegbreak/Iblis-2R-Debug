// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000142B86A60_Object;
struct sub_0000000142B86A60_Object
{
    char _unk0x00[0x8E34];
    unsigned int n8E34;                     // 0x8E34
    char _unk0x8E38[0x5BC];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x8548];
    unsigned char n11940;                   // 0x11940
    char _unk0x11941[0xB49F];
    unsigned char n1CDE0;                   // 0x1CDE0
    char _unk0x1CDE1[0x9717];
    void* ap264F8[1];                       // 0x264F8
    char _unk0x26500[0x10];
    void* ap26510[1];                       // 0x26510
    char _unk0x26518[0x10];
    void* ap26528[1];                       // 0x26528
    char _unk0x26530[0x89B0];
    void* ap2EEE0[1];                       // 0x2EEE0
    char _unk0x2EEE8[0x90];
    void* p2EF78;                           // 0x2EF78
};

int sub_0000000142B86A60(sub_0000000142B86A60_Object*, void*);   // 0x0000000142B86A60
void sub_0000000142B86C00(void*, void*);   // 0x0000000142B86C00
void sub_0000000142B86CB0(void*, void*);   // 0x0000000142B86CB0
void sub_0000000142B86D80(void*, void*);   // 0x0000000142B86D80
void* sub_0000000142CA5AF0(void*, void*);   // 0x0000000142CA5AF0
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
void sub_0000000142F78650(void*, void*);   // 0x0000000142F78650

// 0x0000000142B90FE0
void sub_0000000142B90FE0(sub_0000000142B86A60_Object* pArg1, void** pArg2, int nArg3)
{
    sub_0000000142B86A60(pArg1, *pArg2);
    sub_0000000142B86C00(pArg1, *pArg2);
    sub_0000000142B86CB0(pArg1, *pArg2);
    sub_0000000142B86D80(pArg1, *pArg2);
    void* pLocal1 = &pArg1->n11940;
    void* pLocal2 = sub_0000000142CA5AF0(pLocal1, nullptr);
    void* pLocal3 = *pArg2;
    sub_0000000142E76B10(pLocal3, pLocal2);
    void* pLocal4 = &pArg1->n1CDE0;
    sub_0000000142F78650(pLocal4, pArg2);
    void* pLocal5 = *pArg2;
    sub_0000000142EF6690(pLocal5, 15, pArg1->ap2EEE0[(unsigned long long)pArg1->n8E34]);
    void* pLocal6 = *pArg2;
    sub_0000000142EF6690(pLocal6, 17, pArg1->ap26528[(unsigned long long)pArg1->n93F4]);
    if (nArg3 == 0)
    {
        void* pLocal7 = *pArg2;
        sub_0000000142EF6690(pLocal7, 16, pArg1->p2EF78);
        return;
    }
    if (nArg3 == 2)
    {
        void* pLocal8 = *pArg2;
        sub_0000000142EF6690(pLocal8, 16, pArg1->ap264F8[(unsigned long long)pArg1->n93F4]);
        return;
    }
    void* pLocal9 = *pArg2;
    sub_0000000142EF6690(pLocal9, 16, pArg1->ap26510[(unsigned long long)pArg1->n93F4]);
}
