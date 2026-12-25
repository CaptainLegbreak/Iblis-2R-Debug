// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0C840;
struct Object_142F0F370;
struct Object_142F0F370
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000142F0C840(Object_142F0C840*, Object_142F0C840*, void*);   // 0x0000000142F0C840
void* sub_0000000142F0D210(void*, void*);   // 0x0000000142F0D210
void* sub_0000000142F13B30(void*);   // 0x0000000142F13B30
void* sub_0000000142F142C0(void*);   // 0x0000000142F142C0
void* sub_0000000142F144D0(void*, void*, void*);   // 0x0000000142F144D0

// 0x0000000142F0F370
void* sub_0000000142F0F370(Object_142F0F370* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000142F142C0(pArg1->p00);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_0000000142F0D210(&pLocal3, pArg1->p08);
    void* pLocal5 = pLocal4;
    Object_142F0C840* pLocal6 = (Object_142F0C840*)sub_0000000142F142C0(pArg1->p00);
    Object_142F0C840* pLocal7 = (Object_142F0C840*)sub_0000000142F13B30(pArg1->p00);
    void* pLocal8 = sub_0000000142F0C840(pLocal7, pLocal6, pLocal5);
    return sub_0000000142F144D0(pLocal1, pLocal8, pLocal2);
}
