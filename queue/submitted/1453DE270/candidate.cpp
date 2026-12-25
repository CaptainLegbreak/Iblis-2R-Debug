// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453DE270;
struct Object_1453DE270
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    void* p60;                              // 0x60
    int n68;                                // 0x68
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000143BFDBB0(void*);   // 0x0000000143BFDBB0
void sub_00000001453DD6D0(void*);   // 0x00000001453DD6D0
bool sub_00000001453E0110(void*);   // 0x00000001453E0110
void* sub_00000001453E0860(void*);   // 0x00000001453E0860

// 0x00000001453DE270
void sub_00000001453DE270(Object_1453DE270* pArg1)
{
    if (pArg1->an30[0] & 0x39)
    {
        do
        {
            long long nLocal1 = 72;
            long long nLocal2 = 76 - nLocal1 + 1;
            memset(&pArg1->n48, 0, nLocal2);
        } while (0);
        pArg1->n68 = 0;
        if (sub_00000001453E0110(pArg1) && pArg1->p60)
            sub_00000001453DD6D0(pArg1->p60);
    }
    sub_0000000143BFDBB0(&pArg1->n38);
    sub_0000000143BFDBB0(&pArg1->n50);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453E0860(pArg1));
}
