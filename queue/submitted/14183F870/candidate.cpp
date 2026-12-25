// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14183F870;
struct Object_14183F870_1;
struct Object_14183F870_2;
struct Object_14183F870_3;
struct Object_14183F870
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};
struct Object_14183F870_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_14183F870_2
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
};
struct Object_14183F870_3
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
};

void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20

// 0x000000014183F870
float sub_000000014183F870(Object_14183F870_1* pArg1, Object_14183F870_2* pArg2)
{
    switch (pArg1->n20)
    {
    case 0:
    {
        void* pLocal2 = &pArg2->n640;
        Object_14183F870* pLocal1 = (Object_14183F870*)sub_0000000141848B20(pLocal2, pArg1->n24);
        return pLocal1->f10;
    }
    case 1:
    {
        void* pLocal3 = &pArg2->n658;
        Object_14183F870_3* pLocal4 = (Object_14183F870_3*)sub_00000001418488E0(pLocal3, pArg1->n24);
        return pLocal4->f20;
        break;
    }
    default:
        return 0.032808397f;
    }
}
