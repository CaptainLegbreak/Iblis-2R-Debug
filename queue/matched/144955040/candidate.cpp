// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144955040;
struct Object_144955040
{
    char _unk0x00[0x80];
};

void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144955BD0(void*, void*, void*, void*);   // 0x0000000144955BD0
void* sub_0000000144969C30(void*, void*, void*, void*, void*, void*);   // 0x0000000144969C30
void sub_0000000144975C10(void*);   // 0x0000000144975C10

// 0x0000000144955040
void sub_0000000144955040(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144817620(pArg4);
    void* pLocal2 = pArg1;
    void* pLocal3 = (void*)sub_0000000144955BD0;
    Object_144955040 tLocal4;
    sub_0000000144969C30(&tLocal4, &pLocal3, &pLocal2, pArg2, pArg3, pLocal1);
    sub_0000000144975C10(&tLocal4);
}
