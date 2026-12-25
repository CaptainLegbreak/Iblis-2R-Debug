// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145874260;
struct Object_145874260
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    int n60;                                // 0x60
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000143BFDBD0(void*);   // 0x0000000143BFDBD0
bool sub_00000001458751F0(void*);   // 0x00000001458751F0
bool sub_00000001458752E0(void*);   // 0x00000001458752E0
void* sub_00000001458754D0(void*);   // 0x00000001458754D0

// 0x0000000145874260
void sub_0000000145874260(Object_145874260* pArg1)
{
    if (pArg1->an30[0] & 0x1F)
    {
        do
        {
            long long nLocal1 = 72;
            long long nLocal2 = 76 - nLocal1 + 1;
            memset(&pArg1->n48, 0, nLocal2);
        } while (0);
        if (sub_00000001458752E0(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001458751F0(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        pArg1->n60 = 0;
    }
    sub_0000000143BFDBD0(&pArg1->n50);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001458754D0(pArg1));
}
