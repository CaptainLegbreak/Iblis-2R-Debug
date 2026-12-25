// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9C780;
struct Object_140E9C780
{
    long long n00;                          // 0x00
    char _unk0x08[0x10];
    float f18;                              // 0x18
};

float sub_0000000140E9CD80(void*);   // 0x0000000140E9CD80
void sub_0000000140E9CF50(void*, void*);   // 0x0000000140E9CF50

// 0x0000000140E9C780
unsigned char sub_0000000140E9C780(Object_140E9C780* pArg1)
{
    if (sub_0000000140E9CD80(pArg1) > pArg1->f18)
    {
        sub_0000000140E9CF50(pArg1, (void*)(pArg1->n00 << 1));
        return 1;
    }
    return 0;
}
