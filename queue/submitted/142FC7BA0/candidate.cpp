// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC7BA0;
struct Object_142FC7BA0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000141062EB0(void*, void*);   // 0x0000000141062EB0
// iblis: differs its result is used here
void* sub_0000000142FCC1E0(void*);   // 0x0000000142FCC1E0

// 0x0000000142FC7BA0
void* sub_0000000142FC7BA0(Object_142FC7BA0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = (void*)(unsigned long long)*(unsigned int*)sub_0000000140472AD0(pArg2);
    void* pLocal1 = &pArg1->n08;
    sub_0000000141062EB0(pLocal1, sub_0000000142FCC1E0(pArg3));
    return pArg1;
}
