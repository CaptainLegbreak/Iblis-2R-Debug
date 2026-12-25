// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140E01F90;
struct Object_140E01F90_1;
struct Object_140E01F90_1
{
    char _unk0x00[0x40008];
    Object_140E01F90* ap40008[1];           // 0x40008
};
struct Object_140E01F90
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x15];
    Object_140E01F90* p18;                  // 0x18
};

void* sub_0000000140E01F20(void*, void*, void*);   // 0x0000000140E01F20

// 0x0000000140E01F90
void sub_0000000140E01F90(void* pArg1, unsigned short nArg2, Object_140E01F90_1* pArg3)
{
    int nLocal1;
    int nLocal2;
    sub_0000000140E01F20(pArg1, &nLocal2, &nLocal1);
    int nLocal3 = (unsigned int)(nLocal1 + nLocal2 * 0x19660D) % 0x400;
    Object_140E01F90* pLocal4 = nullptr;
    Object_140E01F90* pLocal5 = pArg3->ap40008[nLocal3];
    while (pLocal5)
    {
        if (pLocal5->n00 == nArg2 && !memcmp(pArg1, (const void*)(&pLocal5->n02), 16))
        {
            if (!pLocal4)
                pArg3->ap40008[nLocal3] = pLocal5->p18;
            else
                pLocal4->p18 = pLocal5->p18;
            memset(&pLocal5->n02, 0, 16);
            pLocal5->p18 = nullptr;
            break;
        }
        pLocal4 = pLocal5;
        pLocal5 = pLocal5->p18;
    }
}
