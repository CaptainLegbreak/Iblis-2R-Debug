// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BFF80;
struct Object_1403BFF80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0

// 0x00000001403BFF80
void* sub_00000001403BFF80(Object_1403BFF80* pArg1, void* pArg2)
{
    sub_00000001403BD140(pArg1->p00, pArg2);
    if (pArg1->p08)
        sub_00000001403BD1A0(pArg1->p00, pArg1->p08);
    return pArg1;
}
