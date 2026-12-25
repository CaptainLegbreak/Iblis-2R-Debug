// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_DriverRec_DF2_FT;
struct FT_FaceRec_DF2_FT;
struct FT_MemoryRec_FT;
struct Object_143206860;
struct Object_143206860
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

void sub_0000000143202C20(void*, void*, void*, void*);   // 0x0000000143202C20
void sub_00000001432066D0(FT_MemoryRec_FT*, FT_FaceRec_DF2_FT*, FT_DriverRec_DF2_FT*);   // 0x00000001432066D0

// 0x0000000143206860
void sub_0000000143206860(Object_143206860* pArg1)
{
    sub_0000000143202C20(&pArg1->n20, (void*)sub_00000001432066D0, pArg1->p10, pArg1);
}
