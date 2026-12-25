// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145304130;
struct Object_145304130
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_00000001453089A0(void*, void*);   // 0x00000001453089A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145304130
void* sub_0000000145304130(Object_145304130* pArg1)
{
    pArg1->n00 = 0;
    void* pLocal1 = &pArg1->n01;
    unsigned char nLocal2 = 0;
    sub_00000001453089A0(pLocal1, &nLocal2);
    return pArg1;
}
