// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198E610;
struct Object_14198E610_1;
struct Object_14198E610_2;
struct Object_14198E610_3;
struct Object_14198E610_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Object_14198E610_1
{
    char _unk0x00[0x84];
};
struct Object_14198E610_3
{
    Object_14198E610_1 t00;                 // 0x00
};
struct Object_14198E610
{
    Object_14198E610_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};

void* sub_000000014198BC20(void*);   // 0x000000014198BC20
void* sub_000000014198BC50(void*);   // 0x000000014198BC50
void sub_000000014198E4A0(void*, void*);   // 0x000000014198E4A0

// 0x000000014198E610
void* sub_000000014198E610(Object_14198E610* pArg1, Object_14198E610_2* pArg2)
{
    pArg1->t00 = ((Object_14198E610_3*)sub_000000014198BC20(&pArg2->n00))->t00;
    sub_000000014198E4A0(&pArg1->n88, sub_000000014198BC50(&pArg2->n88));
    return pArg1;
}
