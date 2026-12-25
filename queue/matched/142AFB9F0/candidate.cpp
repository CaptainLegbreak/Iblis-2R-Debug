// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142AFB560(void*, void*);   // 0x0000000142AFB560
void* sub_0000000142AFC420(void*, void*, unsigned char);   // 0x0000000142AFC420
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142B03770(void*);   // 0x0000000142B03770
void* sub_0000000142B03DA0(void*);   // 0x0000000142B03DA0
void* sub_0000000142B03DF0(void*, void*, void*);   // 0x0000000142B03DF0

// 0x0000000142AFB9F0
void* sub_0000000142AFB9F0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000142B03DA0(pArg1);
    void* pLocal2 = sub_0000000142B03770(pArg1);
    void* pLocal3 = sub_0000000142AFC420(pLocal2, pLocal1, nArg2);
    void* pLocal4 = sub_0000000142AFB560(pLocal3, sub_0000000142B03DA0(pArg1));
    sub_0000000142B03DF0(pArg1, pLocal3, sub_0000000142B03DA0(pArg1));
    return pLocal4;
}
