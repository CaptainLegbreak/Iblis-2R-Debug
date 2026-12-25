// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001410EB020(void*);   // 0x00000001410EB020
void* sub_00000001410EB7B0(void*);   // 0x00000001410EB7B0
void* sub_00000001410ED730(void*);   // 0x00000001410ED730
void* sub_00000001410EDB70(void*);   // 0x00000001410EDB70
void* sub_00000001410EE560(void*);   // 0x00000001410EE560
void sub_00000001410EFBF0(void*, void*, void*, void*);   // 0x00000001410EFBF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410CD2A0
void sub_00000001410CD2A0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001410EDB70(sub_00000001410EB7B0(pArg2));
    void* pLocal2 = sub_00000001410ED730(sub_00000001410EB7B0(pArg2));
    void* pLocal3 = sub_00000001410EE560(sub_00000001410EB7B0(pArg2));
    void* pLocal4 = sub_00000001410EB020(pArg1);
    sub_00000001410EFBF0(pLocal4, pLocal3, pLocal2, pLocal1);
}
