// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14586AFA0;
struct Object_14586AFA0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_000000014586D850(void*);   // 0x000000014586D850
bool sub_000000014586DC50(void*);   // 0x000000014586DC50
bool sub_000000014586DD40(void*);   // 0x000000014586DD40
void* sub_000000014586E0D0(void*);   // 0x000000014586E0D0

// 0x000000014586AFA0
void sub_000000014586AFA0(Object_14586AFA0* pArg1)
{
    if (pArg1->an30[0] & 3)
    {
        if (sub_000000014586DD40(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_000000014586DC50(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
    }
    sub_000000014586D850(&pArg1->n48);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_000000014586E0D0(pArg1));
}
