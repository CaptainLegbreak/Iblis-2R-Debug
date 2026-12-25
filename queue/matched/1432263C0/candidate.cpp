// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct TT_FaceRec_;
struct TT_FaceRec_
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

bool sub_0000000143225F10(void*);   // 0x0000000143225F10
unsigned char sub_00000001432260E0(TT_FaceRec_*);   // 0x00000001432260E0

// 0x00000001432263C0
unsigned char sub_00000001432263C0(TT_FaceRec_* pArg1)
{
    if (!pArg1)
        return 0;
    if (pArg1->p18 && sub_0000000143225F10(pArg1->p18))
        return 1;
    if (sub_00000001432260E0(pArg1))
        return 1;
    return 0;
}
