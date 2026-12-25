// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2A780;
struct Object_140A2A780_1;
struct Object_140A2A780_2;
struct Object_140A2A780_2
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2A780_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    unsigned char n89;                      // 0x89
    unsigned char n8A;                      // 0x8A
    unsigned char n8B;                      // 0x8B
};
struct Object_140A2A780
{
    char _unk0x00[0x98];
    Object_140A2A780_2* p98;                // 0x98
};

void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x0000000140A2A780
void sub_0000000140A2A780(unsigned char nArg1, Object_140A2A780* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, unsigned char* pArg6)
{
    Object_140A2A780* pLocal1 = pArg2;
    Object_140A2A780_1* pLocal2 = (Object_140A2A780_1*)sub_00000001409AF830(nArg1, pLocal1->p98->n1F8);
    *pArg3 = pLocal2->n88;
    *pArg4 = pLocal2->n89;
    *pArg5 = pLocal2->n8A;
    *pArg6 = pLocal2->n8B;
}
