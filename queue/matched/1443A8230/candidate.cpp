// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443A8230;
struct Object_1443A8230_1;
struct Object_1443A8230_2;
struct Object_1443A8230_2
{
    char _unk0x00[0x10];
};
struct Object_1443A8230_1
{
    char _unk0x00[0xC10];
    unsigned char nC10;                     // 0xC10
    char _unk0xC11[0xD13];
    int n1924;                              // 0x1924
    int n1928;                              // 0x1928
};
struct Object_1443A8230
{
    char _unk0x00[0xC00];
    Object_1443A8230_2 atC00[1];            // 0xC00
};

void sub_00000001443A9660(void*, int);   // 0x00000001443A9660
void sub_00000001443A9D10(void*);   // 0x00000001443A9D10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001443A8230
void sub_00000001443A8230(Object_1443A8230_1* pArg1)
{
    Object_1443A8230* pLocal1 = (Object_1443A8230*)(&pArg1->nC10);
    sub_00000001443A9660(pLocal1, pArg1->n1928);
    pArg1->n1924 = pArg1->n1928;
    sub_00000001443A9D10(pLocal1);
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        memset(&pLocal1->atC00[nLocal2], nLocal2, 16);
    }
}
