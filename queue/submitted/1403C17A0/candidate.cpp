// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C17A0;
struct Object_1403C17A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403BCFC0(void*, void*);   // 0x00000001403BCFC0
void* sub_00000001403C1060(void*, unsigned int);   // 0x00000001403C1060
void* sub_00000001403C15C0(void*, void*);   // 0x00000001403C15C0
void sub_00000001403C2C30(void*, void*);   // 0x00000001403C2C30

// 0x00000001403C17A0
void sub_00000001403C17A0(void* pArg1, Object_1403C17A0* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403BCFC0(&nLocal2, sub_00000001403C15C0(pArg1, &nLocal1));
    Object_1403C17A0* pLocal3 = pArg2;
    void* pLocal4 = &pLocal3->n20;
    sub_00000001403C1060(pLocal4, 0);
    sub_00000001403C2C30(&nLocal2, pLocal3);
}
