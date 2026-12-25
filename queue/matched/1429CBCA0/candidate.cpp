// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429CBCA0;
struct Object_1429CBCA0_1;
struct Object_1429CBCA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1429CBCA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

void sub_00000001429C6740(void*);   // 0x00000001429C6740
void* sub_00000001429F05B0(void*, int);   // 0x00000001429F05B0
void sub_00000001429F1590(void*);   // 0x00000001429F1590
void sub_00000001429F15F0(void*);   // 0x00000001429F15F0

// 0x00000001429CBCA0
void sub_00000001429CBCA0(void* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < ((Object_1429CBCA0*)pArg1)->n08; ++nLocal1)
    {
        if (nLocal1 == ((Object_1429CBCA0*)pArg1)->n00)
        {
            void* pLocal2 = &((Object_1429CBCA0*)pArg1)->n08;
            memset(sub_00000001429F05B0(pLocal2, nLocal1), 0, 32);
        }
        void* pLocal3 = &((Object_1429CBCA0*)pArg1)->n08;
        sub_00000001429F15F0(sub_00000001429F05B0(pLocal3, nLocal1));
        void* pLocal4 = &((Object_1429CBCA0*)pArg1)->n08;
        sub_00000001429C6740(&((Object_1429CBCA0_1*)sub_00000001429F05B0(pLocal4, nLocal1))->n10);
    }
    ((Object_1429CBCA0*)pArg1)->n00 = 0;
    ((Object_1429CBCA0*)pArg1)->n04 = 1;
    sub_00000001429F1590(&((Object_1429CBCA0*)pArg1)->n08);
}
