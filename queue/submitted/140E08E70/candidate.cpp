// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E08E70;
struct Object_140E08E70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140539030(long long, long long);   // 0x0000000140539030
void* sub_00000001409A58A0(void*);   // 0x00000001409A58A0
void* sub_00000001409A5980(void*, void*);   // 0x00000001409A5980
void* sub_0000000140E09270(void*);   // 0x0000000140E09270
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E08E70
void* sub_0000000140E08E70(void* pArg1)
{
    Object_140E08E70* pLocal1 = (Object_140E08E70*)sub_0000000140E09270(sub_0000000141A00380());
    void* pLocal2 = sub_00000001409A58A0(sub_0000000141A00380());
    void* pLocal3 = sub_0000000141A00380();
    void* pLocal4 = sub_00000001409A5980(pLocal3, (void*)8);
    sub_0000000140539030((long long)pLocal4, 8);
    sub_00000001419F3AF0(pLocal2, pLocal4, (void*)8);
    pLocal1->p00 = pLocal2;
    pLocal2 = sub_00000001409A58A0(sub_0000000141A00380());
    void* pLocal5 = sub_0000000141A00380();
    pLocal4 = sub_00000001409A5980(pLocal5, (void*)8);
    sub_0000000140539030((long long)pLocal4, 8);
    sub_00000001419F3AF0(pLocal2, pLocal4, (void*)8);
    pLocal1->p08 = pLocal2;
    return pLocal1;
}
