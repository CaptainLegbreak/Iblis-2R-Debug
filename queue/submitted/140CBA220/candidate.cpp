// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CBA220;
struct Object_140CBA220
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140CBA3C0(void*, void*);   // 0x0000000140CBA3C0
void* sub_0000000140CBA3F0(void*, void*);   // 0x0000000140CBA3F0
void* sub_0000000140CBA420(void*, void*);   // 0x0000000140CBA420
void* sub_0000000140CBA810(void*);   // 0x0000000140CBA810
void* sub_0000000140CBA830(void*);   // 0x0000000140CBA830
void* sub_0000000140CBA880(void*);   // 0x0000000140CBA880
void sub_0000000140CBA930(void*, void*, void*, void*);   // 0x0000000140CBA930

// 0x0000000140CBA220
void sub_0000000140CBA220(Object_140CBA220* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140CBA420(sub_0000000140CBA830(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000140CBA3F0(sub_0000000140CBA810(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000140CBA3C0(sub_0000000140CBA880(&pArg1->n08), pArg3);
    sub_0000000140CBA930(&pArg1->n00, pLocal3, pLocal2, pLocal1);
}
