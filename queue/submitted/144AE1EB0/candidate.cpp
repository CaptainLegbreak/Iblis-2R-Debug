// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE1EB0;
struct Object_144AE1EB0_1;
struct Object_144AE1EB0_2;
struct Object_144AE2250;
struct Object_144AE2250_1;
struct Object_144AE1EB0_2
{
    char _unk0x00[0x60];
};
struct Object_144AE1EB0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_144AE1EB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000144AE1FC0(void*, void*);   // 0x0000000144AE1FC0
void* sub_0000000144AE2130(void*, void*);   // 0x0000000144AE2130
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144AE2250(void*, Object_144AE2250_1*, Object_144AE2250*, long long);   // 0x0000000144AE2250
void* sub_0000000144AE2CB0(void*, void*, void*, void*, void*);   // 0x0000000144AE2CB0
bool sub_0000000144AE4D10(void*, void*);   // 0x0000000144AE4D10
float sub_0000000144AE8C50(void*);   // 0x0000000144AE8C50

// 0x0000000144AE1EB0
void sub_0000000144AE1EB0(void* pArg1, Object_144AE1EB0* pArg2, Object_144AE1EB0_1* pArg3, void* pArg4)
{
    if (!sub_0000000144AE4D10(pArg2, pArg3))
        return;
    Object_144AE2250_1* pLocal1 = (Object_144AE2250_1*)sub_0000000144AE2130(pArg1, &pArg2->n08);
    int nLocal2 = 2;
    int nLocal3 = 2;
    Object_144AE1EB0_2 tLocal4;
    Object_144AE2250* pLocal5 = (Object_144AE2250*)sub_0000000144AE1FC0(pArg1, sub_0000000144AE2CB0(&tLocal4, &pArg2->n08, &pArg3->n00, &nLocal3, &nLocal2));
    sub_0000000144AE8C50(&tLocal4);
    sub_0000000144AE2250(pArg1, pLocal1, pLocal5, (long long)pArg4);
}
