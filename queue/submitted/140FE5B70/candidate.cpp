// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE5B70;
struct Object_140FE5B70
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x217];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x1F];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x17];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x3];
    int n28C;                               // 0x28C
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5B40(void*);   // 0x0000000140FE5B40
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
void* sub_0000000140FE7A30(void*, void*);   // 0x0000000140FE7A30
void* sub_0000000140FE7E00(void*);   // 0x0000000140FE7E00

// 0x0000000140FE5B70
void* sub_0000000140FE5B70(Object_140FE5B70* pArg1, void* pArg2)
{
    Object_140FE5B70* pLocal1 = pArg1;
    sub_0000000140FE7A30(pLocal1, pArg2);
    int nLocal2 = 0;
    int nLocal3;
    pArg1->p28 = (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal3, &nLocal2));
    int nLocal4 = 0;
    int nLocal5;
    pArg1->p30 = (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal5, &nLocal4));
    sub_0000000140FE5B40(&pArg1->n38);
    sub_0000000140FE7E00(&pArg1->n250);
    sub_0000000140385710(&pArg1->n270);
    pArg1->n288 = 0;
    pArg1->n28C = 0;
    return pArg1;
}
