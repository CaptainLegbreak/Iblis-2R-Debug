// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143F9B8F0;
struct Object_143F9B8F0_1;
struct Object_143FA98D0_1;
struct Object_143F9B8F0_1
{
    void* _unk0x00[2];
};
struct Object_143F9B8F0
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1B3];
};
struct Object_143FA98D0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x59];
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x3D];
    int nC8;                                // 0xC8
};

void sub_0000000143F9B770(void*);   // 0x0000000143F9B770
void* sub_0000000143FA2A70(void*, void*, void*);   // 0x0000000143FA2A70
void* sub_0000000143FA9530(void*);   // 0x0000000143FA9530
void* sub_0000000143FA98D0(Object_143FA98D0_1*);   // 0x0000000143FA98D0

// 0x0000000143F9B8F0
void sub_0000000143F9B8F0(Object_143FA98D0_1* pArg1, int nArg2)
{
    pArg1->nC8 = nArg2;
    if (Byte(pArg1->n8A) == Byte(0))
    {
        Object_143F9B8F0* pLocal1;
        Object_143FA98D0_1* pLocal2;
        Object_143F9B8F0* pLocal3;
        switch (pArg1->nC8)
        {
        case 2:
        case 3:
            sub_0000000143F9B770(pArg1);
            pLocal2 = pArg1;
            pLocal3 = (Object_143F9B8F0*)sub_0000000143FA9530(pLocal2);
            pLocal1 = (Object_143F9B8F0*)sub_0000000143FA98D0(pLocal2);
            for (; pLocal3 != pLocal1; ++pLocal3)
            {
                Object_143F9B8F0* pLocal4 = pLocal3;
                void* pLocal5 = &pArg1->n30;
                Object_143F9B8F0_1 tLocal6;
                sub_0000000143FA2A70(pLocal5, &tLocal6, &pLocal4->n34);
            }
        }
    }
}
