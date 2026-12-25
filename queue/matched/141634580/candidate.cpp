// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141634580;
struct Object_141634580_1;
struct Object_141687750;
struct Object_141634580_1
{
    void* _unk0x00[5];
};
struct Object_141634580
{
    char _unk0x00[0x2A0];
    Object_141687750* p2A0;                 // 0x2A0
    char _unk0x2A8[0x30];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x27];
    unsigned char n300;                     // 0x300
};

void* sub_0000000141634F50(void*, void*);   // 0x0000000141634F50
void* sub_0000000141635BB0(void*, void*);   // 0x0000000141635BB0
void sub_0000000141687750(Object_141687750*, void*);   // 0x0000000141687750

// 0x0000000141634580
void sub_0000000141634580(Object_141634580* pArg1, int nArg2)
{
    if (pArg1->p2A0)
    {
        void* pLocal1 = nArg2 == 0 ? &pArg1->n2D8 : &pArg1->n300;
        void* pLocal2 = pLocal1;
        void* pLocal3;
        sub_0000000141635BB0(&pLocal3, pLocal2);
        Object_141687750* pLocal4 = pArg1->p2A0;
        Object_141634580_1 tLocal5;
        Object_141634580_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000141634F50(pLocal6, pLocal3);
        sub_0000000141687750(pLocal4, pLocal7);
    }
}
