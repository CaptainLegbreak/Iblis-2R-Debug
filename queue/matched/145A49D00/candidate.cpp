// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A49D00;
struct Object_145A49D00_1;
struct Object_145A49D00_1
{
    Object_145A49D00_1* p00;                // 0x00
    Object_145A49D00_1* p08;                // 0x08
    Object_145A49D00_1* p10;                // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
};
struct Object_145A49D00
{
    char _unk0x00[0x8];
    Object_145A49D00_1* p08;                // 0x08
};

void* sub_0000000145A47C30(void*, void*, void*);   // 0x0000000145A47C30
bool sub_0000000145A48E80(void*, void*, void*);   // 0x0000000145A48E80
void* sub_0000000145A4A9E0(void*);   // 0x0000000145A4A9E0
void* sub_0000000145A4F1A0(void*);   // 0x0000000145A4F1A0
void* sub_0000000145A4F2F0(void*);   // 0x0000000145A4F2F0

// 0x0000000145A49D00
void* sub_0000000145A49D00(void* pArg1, void* pArg2, void* pArg3)
{
    Object_145A49D00* pLocal1 = (Object_145A49D00*)sub_0000000145A4F1A0(pArg1);
    void* pLocal2 = sub_0000000145A4F2F0(pArg1);
    Object_145A49D00_1* pLocal3 = pLocal1->p08->p08;
    Object_145A49D00_1* pLocal4 = pLocal1->p08;
    Object_145A49D00_1* pLocal5 = pLocal1->p08;
    while (!pLocal3->c19)
    {
        void* pLocal6 = sub_0000000145A4A9E0(&pLocal3->n20);
        if (sub_0000000145A48E80(pLocal2, pLocal6, pArg3))
            pLocal3 = pLocal3->p10;
        else
        {
            if (pLocal5->c19 && sub_0000000145A48E80(pLocal2, pArg3, pLocal6))
                pLocal5 = pLocal3;
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->p00;
        }
    }
    pLocal3 = pLocal5->c19 ? pLocal1->p08->p08 : pLocal5->p00;
    while (!pLocal3->c19)
    {
        void* pLocal7;
        void* pLocal8;
        if ((pLocal8 = sub_0000000145A4A9E0(&pLocal3->n20), (pLocal7 = sub_0000000145A4F2F0(pArg1), sub_0000000145A48E80(pLocal7, pArg3, pLocal8))))
        {
            pLocal5 = pLocal3;
            pLocal3 = pLocal3->p00;
        }
        else
            pLocal3 = pLocal3->p10;
    }
    sub_0000000145A47C30(pArg2, &pLocal4, &pLocal5);
    return pArg2;
}
