// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143279A10;
struct Object_143279A10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000143279AA0(void*, int);   // 0x0000000143279AA0
void* sub_0000000143279AD0(void*, int, int, void*);   // 0x0000000143279AD0
void sub_0000000143279B20(void*, void*);   // 0x0000000143279B20
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x0000000143279A10
void* sub_0000000143279A10()
{
    Object_143279A10* pLocal1 = (Object_143279A10*)sub_0000000143AE6080(32);
    if (pLocal1)
    {
        pLocal1->p00 = nullptr;
        pLocal1->p08 = (void*)sub_0000000143279AA0;
        pLocal1->p18 = (void*)sub_0000000143279AD0;
        pLocal1->p10 = (void*)sub_0000000143279B20;
    }
    return pLocal1;
}
