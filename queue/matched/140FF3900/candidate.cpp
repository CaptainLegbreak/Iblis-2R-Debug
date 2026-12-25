// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FF3900;
struct Object_140FF3900_1;
struct Object_140FF3900_1
{
    void* _unk0x00[5];
};
struct Object_140FF3900
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x217];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x37];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x3];
    int n28C;                               // 0x28C
};

void* sub_0000000140FE7E00(void*);   // 0x0000000140FE7E00
void sub_0000000140FE9150(void*);   // 0x0000000140FE9150
void* sub_0000000140FE9620(void*, void*);   // 0x0000000140FE9620
void* sub_0000000140FF5DA0(void*);   // 0x0000000140FF5DA0

// 0x0000000140FF3900
bool sub_0000000140FF3900(Object_140FF3900* pArg1)
{
    if (pArg1->n288)
        pArg1->n28C = 1;
    else
    {
        pArg1->p28 = nullptr;
        pArg1->p30 = nullptr;
        sub_0000000140FF5DA0(&pArg1->n38);
        Object_140FF3900_1 tLocal1;
        sub_0000000140FE7E00(&tLocal1);
        sub_0000000140FE9620(&pArg1->n250, &tLocal1);
        sub_0000000140FE9150(&tLocal1);
        pArg1->n28C = 0;
    }
    return !pArg1->n288;
}
