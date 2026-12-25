// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140E01800;
struct Object_140E01800_1;
struct Object_140E01800_2;
struct Object_140E01800_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140E01800_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140E01800
{
    char _unk0x00[0x10];
};

bool sub_0000000140A40AB0(void*, void*);   // 0x0000000140A40AB0
void* sub_0000000140E02440(void*, void*, void*, unsigned char);   // 0x0000000140E02440
void* sub_0000000140E02A00(void*);   // 0x0000000140E02A00
void* sub_0000000140E02A40(void*);   // 0x0000000140E02A40

// 0x0000000140E01800
int sub_0000000140E01800(void* pArg1, void* pArg2)
{
    Object_140E01800 tLocal1;
    if (!sub_0000000140A40AB0(pArg2, &tLocal1))
        return 0;
    Object_140E01800_1 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000140E02A40(pArg1);
    void* pLocal6 = sub_0000000140E02A00(pArg1);
    Object_140E01800_2* pLocal7 = (Object_140E01800_2*)sub_0000000140E02440(pLocal6, pLocal5, &tLocal1, nLocal4);
    if ((void*)pLocal7 == (void*)sub_0000000140E02A40(pArg1))
        return 0;
    return !memcmp((const void*)(&pLocal7->n00), (const void*)(&tLocal1), 16) ? 1 : 0;
}
