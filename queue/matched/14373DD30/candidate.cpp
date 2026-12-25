// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373DD30;
struct Object_14373DD30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};

void sub_0000000143742FA0(void*, unsigned int);   // 0x0000000143742FA0
void sub_0000000143743350(void*, int);   // 0x0000000143743350

// 0x000000014373DD30
void sub_000000014373DD30(Object_14373DD30* pArg1, int nArg2)
{
    if (*(void**)((char*)pArg1 - 24) > nullptr)
    {
        sub_0000000143742FA0(&pArg1->n08, nArg2);
        return;
    }
    sub_0000000143743350(&pArg1->n09, nArg2);
}
