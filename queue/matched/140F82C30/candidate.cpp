// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F82C30;
struct Object_140F82C30_1;
struct String_1400357E0;
struct View_140488DA0;
struct Object_140F82C30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    void* p70;                              // 0x70
};
struct Object_140F82C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    void* p70;                              // 0x70
};

String_1400357E0* sub_0000000140F82550(String_1400357E0*, View_140488DA0 const*);   // 0x0000000140F82550

// 0x0000000140F82C30
void* sub_0000000140F82C30(Object_140F82C30* pArg1, Object_140F82C30_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    sub_0000000140F82550((String_1400357E0*)(&pArg1->n08), (View_140488DA0 const*)(&pArg2->n08));
    pArg1->p60 = pArg2->p60;
    pArg1->n68 = pArg2->n68;
    pArg1->p70 = pArg2->p70;
    return pArg1;
}
