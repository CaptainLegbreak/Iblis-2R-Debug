// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D76F0;
struct Object_1449D76F0_1;
struct Object_1449D76F0_1
{
    Object_1449D76F0* p00;                  // 0x00
    void** p08;                             // 0x08
    unsigned char* p10;                     // 0x10
};
struct Object_1449D76F0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449EA620(void*, void*);   // 0x00000001449EA620
void* sub_0000000144AA7B30(void*, void*);   // 0x0000000144AA7B30

// 0x00000001449D76F0
void sub_00000001449D76F0(Object_1449D76F0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7B30(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1 || !sub_00000001449EA620(pLocal1, *pArg1->p08))
        *pArg1->p10 = 0;
}
