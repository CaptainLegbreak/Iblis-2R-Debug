// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140378E80;
struct Object_140378E80
{
    int n00;                                // 0x00
};

void* sub_0000000140380500(void*);   // 0x0000000140380500

// 0x0000000140378E80
void* sub_0000000140378E80(Object_140378E80* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140378E80*)sub_0000000140380500(pArg2);
    return pArg1;
}
