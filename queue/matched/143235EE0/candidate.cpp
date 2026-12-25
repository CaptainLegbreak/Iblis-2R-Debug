// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct CFF_IndexRec_FT;
struct Object_1431FD090;
struct Object_143235EE0;
struct Object_143235EE0
{
    char _unk0x00[0x30];
    Object_1431FD090* p30;                  // 0x30
};
struct CFF_IndexRec_FT
{
    Object_143235EE0* p00;                  // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_00000001432018B0(void*, void*);   // 0x00000001432018B0

// 0x0000000143235EE0
void cff_index_done(CFF_IndexRec_FT* pArg1)
{
    if (pArg1->p00)
    {
        Object_143235EE0* pLocal1 = pArg1->p00;
        Object_1431FD090* pLocal2 = pLocal1->p30;
        if (pArg1->p28)
            sub_00000001432018B0(pLocal1, &pArg1->p28);
        do
        {
            sub_00000001431FD090(pLocal2, pArg1->p20);
            pArg1->p20 = nullptr;
        } while (0);
        memset(pArg1, 0, 48);
    }
}
