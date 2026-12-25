// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A05400;
struct Object_140A05400_1;
struct Object_140A05400_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140A05400
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140A04A40(void*);   // 0x0000000140A04A40
void* sub_0000000140A04A50(void*);   // 0x0000000140A04A50
void* sub_0000000140A05470(void*, void*);   // 0x0000000140A05470
void* sub_0000000140A054D0(void*, void*);   // 0x0000000140A054D0

// 0x0000000140A05400
void* sub_0000000140A05400(Object_140A05400* pArg1, Object_140A05400_1* pArg2)
{
    sub_0000000140A05470(&pArg1->n00, sub_0000000140A04A40(&pArg2->n00));
    sub_0000000140A054D0(&pArg1->n08, sub_0000000140A04A50(&pArg2->n08));
    return pArg1;
}
