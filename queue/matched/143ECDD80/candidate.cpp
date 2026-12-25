// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECDD80;
struct Object_143ECDD80_1;
struct Object_143ECDD80_1
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
};
struct Object_143ECDD80
{
    char _unk0x00[0x50];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_0000000143ECD620(void*, void*, int);   // 0x0000000143ECD620
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143ECF590(void*);   // 0x0000000143ECF590

// 0x0000000143ECDD80
void* sub_0000000143ECDD80(Object_143ECDD80_1* pArg1)
{
    Object_143ECDD80 tLocal1;
    void* pLocal2 = sub_0000000143ECF590(sub_000000014033DC20(sub_0000000143ECD620(pArg1, &tLocal1, pArg1->n1A0)));
    sub_00000001415A0560(&tLocal1);
    return pLocal2;
}
