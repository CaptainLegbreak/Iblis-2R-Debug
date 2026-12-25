// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443BC510;
struct Object_1443BC510_1;
struct Object_1443BC510_2;
struct Object_1443BC510_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1443BC510_1
{
    char _unk0x00[0x460];
    unsigned char n460;                     // 0x460
    char _unk0x461[0xC57];
    unsigned char n10B8;                    // 0x10B8
};
struct Object_1443BC510
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
};

void sub_00000001443BDEF0(void*, int);   // 0x00000001443BDEF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001443BC510
void sub_00000001443BC510(Object_1443BC510_1* pArg1)
{
    Object_1443BC510* pLocal1 = (Object_1443BC510*)(&pArg1->n460);
    Object_1443BC510_2* pLocal2 = (Object_1443BC510_2*)(&pArg1->n10B8);
    sub_00000001443BDEF0(pLocal1, pLocal2->n08);
    pLocal2->n0C = pLocal2->n08;
    for (int nLocal3 = 0; nLocal3 <= 63; ++nLocal3)
    {
        memset(&pLocal1[nLocal3].n20, nLocal3 >> 4, 16);
    }
}
