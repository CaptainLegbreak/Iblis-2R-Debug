// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A211D0;
struct Object_142A24310;
struct Object_142A24410;
struct Object_142A24510;
struct Object_142A211D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000142A20A00(void*);   // 0x0000000142A20A00
void* sub_0000000142A20A60(void*);   // 0x0000000142A20A60
void* sub_0000000142A20AC0(void*);   // 0x0000000142A20AC0
void sub_0000000142A24310(Object_142A24310*, void*, int, unsigned short, unsigned char);   // 0x0000000142A24310
void sub_0000000142A24410(Object_142A24410*, void*, int, unsigned short, unsigned char);   // 0x0000000142A24410
void sub_0000000142A24510(Object_142A24510*, void*, int, unsigned short, unsigned char);   // 0x0000000142A24510

// 0x0000000142A211D0
void* sub_0000000142A211D0(Object_142A211D0* pArg1)
{
    sub_0000000142A20A00(&pArg1->n00);
    sub_0000000142A20AC0(&pArg1->n60);
    sub_0000000142A20A60(&pArg1->nC0);
    Object_142A211D0* pLocal1 = pArg1;
    sub_0000000142A24310((Object_142A24310*)pLocal1, (void*)"Small Node Pool", 0x20000, 8, 0);
    void* pLocal2 = &pArg1->n60;
    sub_0000000142A24510((Object_142A24510*)pLocal2, (void*)"Small Node Pool", 0x40000, 8, 0);
    void* pLocal3 = &pArg1->nC0;
    sub_0000000142A24410((Object_142A24410*)pLocal3, (void*)"Small Node Pool", 0x80000, 8, 0);
    return pArg1;
}
