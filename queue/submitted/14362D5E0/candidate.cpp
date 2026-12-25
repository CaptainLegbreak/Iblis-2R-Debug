// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362D5E0;
struct Object_14362D5E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000143634FF0(void*);   // 0x0000000143634FF0
int sub_0000000143635AA0(void*);   // 0x0000000143635AA0

// 0x000000014362D5E0
void* sub_000000014362D5E0(Object_14362D5E0* pArg1, void* pArg2)
{
    pArg1->p00 = sub_0000000143634FF0(pArg2);
    pArg1->p08 = (void*)(unsigned long long)(unsigned int)sub_0000000143635AA0(pArg2);
    return pArg1;
}
