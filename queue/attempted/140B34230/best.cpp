// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B34230;
struct Object_140B34230
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

void* sub_0000000140B33E00(void*);   // 0x0000000140B33E00
void* sub_0000000140B34300(void*);   // 0x0000000140B34300
void* sub_0000000140B36BA0(void*, void*);   // 0x0000000140B36BA0
void* sub_0000000140B36CB0(void*);   // 0x0000000140B36CB0

// 0x0000000140B34230
void* sub_0000000140B34230(Object_140B34230* pArg1, void* pArg2)
{
    sub_0000000140B34300(&pArg1->n00);
    pArg1->p08 = (void*)-1;
    sub_0000000140B36BA0(pArg1, sub_0000000140B36CB0(sub_0000000140B33E00(pArg2)));
    return pArg1;
}
