// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431FD090;
struct Object_143242A90;
struct Object_143242A90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    char _unk0x18[0x20];
    Object_1431FD090* p38;                  // 0x38
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_00000001432429E0(void*, void*);   // 0x00000001432429E0

// 0x0000000143242A90
int sub_0000000143242A90(Object_143242A90* pArg1, long long nArg2)
{
    Object_1431FD090* pLocal1 = pArg1->p38;
    void* pLocal2 = pArg1->p00;
    int nLocal3;
    pArg1->p00 = sub_00000001431FCDB0(pLocal1, (int)nArg2, &nLocal3);
    if (nLocal3 != 0)
    {
        pArg1->p00 = pLocal2;
        return nLocal3;
    }
    if (pLocal2)
    {
        memcpy(pArg1->p00, pLocal2, pArg1->n10);
        sub_00000001432429E0(pArg1, pLocal2);
        do
        {
            sub_00000001431FD090(pLocal1, pLocal2);
            pLocal2 = nullptr;
        } while (0);
    }
    pArg1->n10 = nArg2;
    return 0;
}
