// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F78C0;
struct Object_1416F78C0_1;
struct Object_1416F78C0_2;
struct Object_1416F78C0_2
{
    bool b00;                               // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1416F78C0_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                      // 0xD0
};
struct Object_1416F78C0
{
    void* _unk0x00[2];
};

void* sub_00000001416F8DD0(void*);   // 0x00000001416F8DD0
void* sub_00000001416F8EC0(void*);   // 0x00000001416F8EC0
void* sub_00000001416F9940(void*, void*);   // 0x00000001416F9940
void sub_00000001416FA180(void*);   // 0x00000001416FA180
void* sub_00000001416FA570(void*, void*);   // 0x00000001416FA570

// 0x00000001416F78C0
void sub_00000001416F78C0(Object_1416F78C0_1* pArg1, int nArg2, void* pArg3, int nArg4)
{
    Object_1416F78C0 tLocal1;
    sub_00000001416F9940(&tLocal1, &pArg1->nC8);
    Object_1416F78C0_2* pLocal2 = (Object_1416F78C0_2*)sub_00000001416F8EC0(&pArg1->nD0);
    pLocal2->n04 = nArg2;
    sub_00000001416FA570(&pLocal2->n08, sub_00000001416F8DD0(pArg3));
    pLocal2->b00 = nArg4 == 1;
    sub_00000001416FA180(&tLocal1);
}
