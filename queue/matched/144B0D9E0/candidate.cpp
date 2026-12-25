// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0D9E0;
struct Object_144B0D9E0
{
    char _unk0x00[0x28];
};

void sub_0000000144AD2050(void*);   // 0x0000000144AD2050
void sub_0000000144B0DD70(void*, int, void*);   // 0x0000000144B0DD70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144B10B20(void*);   // 0x0000000144B10B20

// 0x0000000144B0D9E0
void sub_0000000144B0D9E0(void* pArg1, int nArg2)
{
    Object_144B0D9E0 tLocal1;
    sub_0000000144B0DD70(pArg1, nArg2, sub_0000000144B10B20(&tLocal1));
    sub_0000000144AD2050(&tLocal1);
}
