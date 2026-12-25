// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A1A2F0;
struct Object_140A1A2F0_1;
struct Object_140A1A3F0;
struct Object_140A1A3F0_1;
struct Object_140A1A3F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    unsigned char n108;                 // 0x108
};
struct Object_140A1A3F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    unsigned char n108;                 // 0x108
};

void sub_000000014067F890(void*, void*, unsigned long long, unsigned long long, void*);   // 0x000000014067F890
void* sub_0000000140A1A2F0(Object_140A1A2F0*, Object_140A1A2F0_1*);   // 0x0000000140A1A2F0

// 0x0000000140A1A3F0
void* sub_0000000140A1A3F0(Object_140A1A3F0* pArg1, Object_140A1A3F0_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, 88, 3, (void*)sub_0000000140A1A2F0);
    sub_000000014067F890(&pArg1->n108, &pArg2->n108, 88, 3, (void*)sub_0000000140A1A2F0);
    return pArg1;
}
