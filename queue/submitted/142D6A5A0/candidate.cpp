// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D696F0_2;
struct Object_142D6A5A0;
struct Object_142D6A5A0_1;
struct Object_142D6A5A0_2;
struct Object_142D6A5A0_3;
struct Object_142D6A5A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D6A5A0_1
{
    int n00;                            // 0x00
};
struct Object_142D6A5A0_2
{
    float f00;                          // 0x00
};
struct Object_142D6A5A0_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140352160(void*);   // 0x0000000140352160
void* sub_0000000142C0E410(void*);   // 0x0000000142C0E410
void* sub_0000000142C0E470(void*);   // 0x0000000142C0E470
void* sub_0000000142D696F0(void*, Object_142D696F0_2*, void*, float, int);   // 0x0000000142D696F0
// iblis: differs the caller passes 5 arguments
void* sub_0000000142D6B630(void*);   // 0x0000000142D6B630

// 0x0000000142D6A5A0
void* sub_0000000142D6A5A0(Object_142D6A5A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000142D6B630(&pArg1->n08);
    int nLocal2 = ((Object_142D6A5A0_1*)sub_0000000140352160(pArg5))->n00;
    float fLocal3 = ((Object_142D6A5A0_2*)sub_0000000142C0E410(pArg4))->f00;
    void* pLocal4 = ((Object_142D6A5A0_3*)sub_0000000142C0E470(pArg3))->p00;
    void* pLocal5 = pLocal4;
    void* pLocal6 = pLocal5;
    sub_0000000142D696F0(pLocal1, (Object_142D696F0_2*)pArg2, pLocal6, fLocal3, nLocal2);
    return pArg2;
}
