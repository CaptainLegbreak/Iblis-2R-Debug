// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410926B0;
struct Object_1410926B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x98];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1697];
    unsigned char n1738;                    // 0x1738
    char _unk0x1739[0x1F];
    unsigned char n1758;                    // 0x1758
    char _unk0x1759[0x1F];
    unsigned char n1778;                    // 0x1778
    char _unk0x1779[0x1F];
    unsigned char n1798;                    // 0x1798
    char _unk0x1799[0x7];
    unsigned char n17A0;                    // 0x17A0
    char _unk0x17A1[0xF];
    unsigned char n17B0;                    // 0x17B0
    char _unk0x17B1[0x1F];
    unsigned char n17D0;                    // 0x17D0
    char _unk0x17D1[0x1F];
    unsigned char n17F0;                    // 0x17F0
    char _unk0x17F1[0x1F];
    unsigned char n1810;                    // 0x1810
    char _unk0x1811[0x17];
    unsigned char n1828;                    // 0x1828
    char _unk0x1829[0x17];
    unsigned char n1840;                    // 0x1840
    char _unk0x1841[0x1517];
    unsigned char n2D58;                    // 0x2D58
    char _unk0x2D59[0x17];
    unsigned char n2D70;                    // 0x2D70
};

extern char g_0000000145DFB898[];   // 0x0000000145DFB898
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000141090E60(void*);   // 0x0000000141090E60
void* sub_0000000141090E90(void*);   // 0x0000000141090E90
void* sub_0000000141090FF0(void*);   // 0x0000000141090FF0
void* sub_0000000141091050(void*);   // 0x0000000141091050
void* sub_0000000141091750(void*);   // 0x0000000141091750
void* sub_0000000141091970(void*);   // 0x0000000141091970
void* sub_00000001410919C0(void*);   // 0x00000001410919C0
void* sub_0000000141091A10(void*);   // 0x0000000141091A10
void* sub_0000000141091A60(void*);   // 0x0000000141091A60
void* sub_0000000141091C10(void*);   // 0x0000000141091C10
void* sub_0000000141091D00(void*);   // 0x0000000141091D00
void* sub_0000000141092640(void*);   // 0x0000000141092640

// 0x00000001410926B0
void* sub_00000001410926B0(Object_1410926B0* pArg1)
{
    sub_0000000141092640(pArg1);
    pArg1->p00 = g_0000000145DFB898;
    sub_0000000141091050(&pArg1->nA0);
    sub_0000000141091A60(&pArg1->n1738);
    sub_0000000141091970(&pArg1->n1758);
    sub_00000001410919C0(&pArg1->n1778);
    sub_000000014033A4F0(&pArg1->n1798);
    sub_0000000141091750(&pArg1->n17A0);
    sub_0000000141091A10(&pArg1->n17B0);
    sub_0000000141090E90(&pArg1->n17D0);
    sub_0000000141090E60(&pArg1->n17F0);
    sub_0000000141091D00(&pArg1->n1810);
    sub_0000000141091D00(&pArg1->n1828);
    sub_0000000141090FF0(&pArg1->n1840);
    sub_0000000141091C10(&pArg1->n2D58);
    pArg1->n2D70 = 0;
    return pArg1;
}
