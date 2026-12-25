// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412764A0;
struct Object_1412764A0
{
    void* _unk0x00[2];
};

void* sub_00000001412656B0(void*);   // 0x00000001412656B0
void* sub_00000001412C14E0(void*, void*);   // 0x00000001412C14E0
void sub_00000001412CE5B0(void*);   // 0x00000001412CE5B0
void* sub_00000001412D17D0(void*, void*);   // 0x00000001412D17D0

// 0x00000001412764A0
void sub_00000001412764A0(void* pArg1, void* pArg2)
{
    Object_1412764A0 tLocal1;
    sub_00000001412C14E0(&tLocal1, sub_00000001412656B0(pArg1));
    sub_00000001412D17D0(pArg1, sub_00000001412656B0(pArg2));
    sub_00000001412D17D0(pArg2, sub_00000001412656B0(&tLocal1));
    sub_00000001412CE5B0(&tLocal1);
}
