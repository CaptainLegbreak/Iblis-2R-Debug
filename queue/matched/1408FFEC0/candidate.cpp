// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1408FFEC0;
struct Object_1408FFEC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x97];
    unsigned char nE8;                  // 0xE8
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_00000001409046B0(void*, void*);   // 0x00000001409046B0
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
extern "C" int fclose(void*);
void* sub_0000000143AD8C50(void*, int, void*);   // 0x0000000143AD8C50

// 0x00000001408FFEC0
void sub_00000001408FFEC0(Object_1408FFEC0* pArg1)
{
    void* pLocal1 = sub_00000001437138D0(&pArg1->nE8, (void*)"rt");
    if (!pLocal1)
    {
        return;
    }
    unsigned char aLocal2[256];
    __stosb((unsigned char*)aLocal2, 0, 256);
    while (sub_0000000143AD8C50(aLocal2, 256, pLocal1))
    {
        unsigned long long nLocal3 = 0;
        for (; nLocal3 < SStrLen((char const*)aLocal2); ++nLocal3)
        {
            if ((char)aLocal2[nLocal3] == 13 || (char)aLocal2[nLocal3] == 10)
            {
                aLocal2[nLocal3] = 0;
            }
        }
        if ((char)aLocal2[0] == 33 && (char)aLocal2[1])
        {
            void* pLocal4 = &pArg1->n50;
            sub_00000001409046B0(pLocal4, (char*)&aLocal2 + 1);
        }
        else
        {
            void* pLocal5 = &pArg1->n08;
            sub_00000001409046B0(pLocal5, aLocal2);
        }
    }
    fclose(pLocal1);
}
