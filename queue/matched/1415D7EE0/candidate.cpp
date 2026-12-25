// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D7EE0;
struct Owner_00000001413418C0;
struct Object_1415D7EE0
{
    char _unk0x00[0x8];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x228];
    Object_1415D7EE0 t228;                  // 0x228
};

bool sub_0000000140539730(void*, void*);   // 0x0000000140539730
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415D8BF0(void*);   // 0x00000001415D8BF0
void sub_00000001415D8E20(void*);   // 0x00000001415D8E20

// 0x00000001415D7EE0
void sub_00000001415D7EE0(Owner_00000001413418C0* pArg1)
{
    sub_00000001415D8BF0(pArg1);
    void* pLocal1;
    if (sub_0000000140539730(&pArg1->t228, sub_000000014069E4D0(pArg1, &pLocal1)))
    {
        void* pLocal2;
        pArg1->t228 = *(Object_1415D7EE0*)sub_000000014069E4D0(pArg1, &pLocal2);
        sub_00000001415D8E20(pArg1);
    }
    Update(pArg1);
}
