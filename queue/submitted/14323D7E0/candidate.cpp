// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431FD090;
struct Object_14323D7E0;
struct Object_14323D7E0
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x20];
    Object_1431FD090* p38;                  // 0x38
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_00000001432429E0(void*, void*);   // 0x00000001432429E0

// 0x000000014323D7E0
void sub_000000014323D7E0(Object_14323D7E0* pArg1)
{
    Object_1431FD090* pLocal1 = pArg1->p38;
    void* pLocal2 = pArg1->p00;
    if (!pLocal2)
        return;
    int nLocal3;
    pArg1->p00 = sub_00000001431FCDB0(pLocal1, (int)pArg1->n08, &nLocal3);
    if (nLocal3 != 0)
        return;
    memcpy(pArg1->p00, pLocal2, pArg1->n08);
    sub_00000001432429E0(pArg1, pLocal2);
    pArg1->n10 = pArg1->n08;
    do
    {
        sub_00000001431FD090(pLocal1, pLocal2);
        pLocal2 = nullptr;
    } while (0);
    nLocal3 = nLocal3;
}
