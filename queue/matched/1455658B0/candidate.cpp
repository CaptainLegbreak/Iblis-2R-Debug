// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1455658B0;
struct Object_1455658B0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x17];
    int n5C;                                // 0x5C
    void* p60;                              // 0x60
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_000000014531B7E0(void*);   // 0x000000014531B7E0
void sub_0000000145564990(void*);   // 0x0000000145564990
bool sub_000000014556AAD0(void*);   // 0x000000014556AAD0
void* sub_000000014556B3D0(void*);   // 0x000000014556B3D0

// 0x00000001455658B0
void sub_00000001455658B0(Object_1455658B0* pArg1)
{
    if (pArg1->an30[0] & 0xFF)
    {
        do
        {
            long long nLocal1 = 68;
            long long nLocal2 = 88 - nLocal1 + 4;
            memset(&pArg1->n44, 0, nLocal2);
        } while (0);
        pArg1->n40 = 1;
        if (sub_000000014556AAD0(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_000000014531B7E0(pArg1) && pArg1->p60)
            sub_0000000145564990(pArg1->p60);
        pArg1->n5C = 1;
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_000000014556B3D0(pArg1));
}
