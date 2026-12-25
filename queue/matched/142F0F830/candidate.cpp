// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0F830;
struct Object_142F0F830_1;
struct Object_142F0F830_2;
struct Object_142F0F830_2
{
    void* _unk0x00[2];
};
struct Object_142F0F830_1
{
    Object_142F0F830* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_142F0F830
{
    char _unk0x00[0x5408];
    unsigned char n5408;                    // 0x5408
};

void* sub_0000000142F0C1A0(void*, void*, void*);   // 0x0000000142F0C1A0
void* sub_0000000142F0CE10(void*, void*);   // 0x0000000142F0CE10
void* sub_0000000142F0D000(void*, void*, void*);   // 0x0000000142F0D000
bool sub_0000000142F0FD10(void*, ...);   // 0x0000000142F0FD10
void* sub_0000000142F13BB0(void*);   // 0x0000000142F13BB0
void* sub_0000000142F14360(void*);   // 0x0000000142F14360
bool sub_00000001430ADD50(void*);   // 0x00000001430ADD50

// 0x0000000142F0F830
bool sub_0000000142F0F830(Object_142F0F830_1* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_0000000142F0CE10(&pLocal1, pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_0000000142F14360(&pArg1->p00->n5408);
    void* pLocal5 = sub_0000000142F13BB0(&pArg1->p00->n5408);
    void* pLocal6 = sub_0000000142F0C1A0(pLocal5, pLocal4, pLocal3);
    Object_142F0F830_2 tLocal7;
    (void)(pLocal6 != sub_0000000142F14360(&pArg1->p00->n5408) || !sub_0000000142F0FD10(sub_0000000142F0D000(&tLocal7, pArg1->p08, pArg2)) || (__debugbreak(), 0));
    return sub_00000001430ADD50(pLocal6);
}
