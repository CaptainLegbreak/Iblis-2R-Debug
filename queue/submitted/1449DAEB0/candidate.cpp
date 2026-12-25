// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DAEB0;
struct Object_1449DAEB0_1;
struct Object_1449DAEB0_1
{
    Object_1449DAEB0* p00;                  // 0x00
    bool* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1449DAEB0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
bool sub_0000000144AA6D90(void*, void*);   // 0x0000000144AA6D90
void* sub_0000000144AA7A90(void*, void*);   // 0x0000000144AA7A90

// 0x00000001449DAEB0
void sub_00000001449DAEB0(Object_1449DAEB0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7A90(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
        return;
    *pArg1->p08 = sub_0000000144AA6D90(pLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg1->p10));
}
