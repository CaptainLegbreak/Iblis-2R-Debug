// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409ADB50;
struct Object_1409ADB50
{
    char _unk0x00[0x28];
    unsigned short an28[1];                 // 0x28
};

void sub_00000001409AD530(unsigned char, void*);   // 0x00000001409AD530
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409AD9E0(void*, unsigned char);   // 0x00000001409AD9E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409ADB50
void sub_00000001409ADB50(unsigned char nArg1, Object_1409ADB50* pArg2)
{
    sub_00000001409AD9E0(pArg2, 2);
    if (pArg2->an28[1])
        sub_00000001409AD530(nArg1, pArg2);
}
