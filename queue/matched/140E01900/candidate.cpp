// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140A40AB0;
struct Object_140E01900;
struct Object_140E01900_1;
struct UNIT;
struct Object_140E01900_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140E01900
{
    unsigned char n00;                      // 0x00
};
struct Object_140A40AB0
{
    char _unk0x00[0x10];
};

unsigned char sub_0000000140A40AB0(UNIT*, Object_140A40AB0*);   // 0x0000000140A40AB0
void* sub_0000000140E02510(void*, void*, void*, unsigned char);   // 0x0000000140E02510
void* sub_0000000140E02A00(void*);   // 0x0000000140E02A00
void* sub_0000000140E02A40(void*);   // 0x0000000140E02A40
void* sub_0000000140E02A80(void*, void*);   // 0x0000000140E02A80

// 0x0000000140E01900
void sub_0000000140E01900(void* pArg1, UNIT* pArg2)
{
    Object_140A40AB0 tLocal1;
    if (!sub_0000000140A40AB0(pArg2, &tLocal1))
        return;
    Object_140E01900 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000140E02A40(pArg1);
    void* pLocal6 = sub_0000000140E02A00(pArg1);
    Object_140E01900_1* pLocal7 = (Object_140E01900_1*)sub_0000000140E02510(pLocal6, pLocal5, &tLocal1, nLocal4);
    if ((void*)pLocal7 != (void*)sub_0000000140E02A40(pArg1) && !memcmp((const void*)(&pLocal7->n00), (const void*)(&tLocal1), 16))
        sub_0000000140E02A80(pArg1, pLocal7);
}
