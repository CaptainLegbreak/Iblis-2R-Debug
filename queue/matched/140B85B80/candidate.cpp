// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B85A50_1;
struct Object_140B85B80;
struct Object_140B85B80_1;
struct Object_140B85B80_1
{
    char _unk0x00[0x18];
    Object_140B85B80* p18;                  // 0x18
};
struct Object_140B85B80
{
    int n00;                                // 0x00
    char _unk0x04[0xB4];
    Object_140B85A50_1* pB8;                // 0xB8
};
struct Object_140B85A50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_140B85A50_1* p10;                // 0x10
};

bool sub_0000000140B859A0(void*, void*);   // 0x0000000140B859A0
unsigned char sub_0000000140B85A50(Object_140B85A50_1*);   // 0x0000000140B85A50
bool sub_0000000140B85B10(void*);   // 0x0000000140B85B10

// 0x0000000140B85B80
void sub_0000000140B85B80(Object_140B85B80_1* pArg1)
{
    Object_140B85B80* pLocal1 = pArg1->p18;
    Object_140B85A50_1* pLocal2 = pLocal1->pB8;
    Object_140B85A50_1* pLocal3 = pLocal2;
    int nLocal4 = 0;
    while (pLocal3->p10 != pLocal2)
    {
        pLocal3 = pLocal3->p10;
    }
    do
    {
        if (sub_0000000140B859A0(pLocal3, pLocal2))
        {
            Object_140B85A50_1* pLocal5 = pLocal2;
            Object_140B85A50_1* pLocal6 = nullptr;
            do
            {
                if (pLocal2 == pLocal1->pB8)
                    nLocal4 = 1;
                if (sub_0000000140B85B10(pLocal2))
                    break;
                if (sub_0000000140B85A50(pLocal2))
                    pLocal6 = pLocal2;
                pLocal3 = pLocal2;
                pLocal2 = pLocal2->p10;
            } while (pLocal2 != pLocal5);
            if (pLocal6)
            {
                Object_140B85A50_1* pLocal7 = pLocal5;
                while (pLocal7 != pLocal6)
                {
                    pLocal7->n08 = 1;
                    pLocal7 = pLocal7->p10;
                }
                pLocal7->n08 = 1;
                pLocal1->n00 |= 32;
            }
        }
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p10;
    } while (nLocal4 == 0 && pLocal2 != pLocal1->pB8);
}
