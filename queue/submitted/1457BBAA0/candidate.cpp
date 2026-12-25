// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1457BBAA0)(void*, void*, void*);
struct Object_1457BBAA0;
struct Object_1457BBAA0
{
    void* _unk0x00[3];
};

void* sub_00000001451557D0(void*);   // 0x00000001451557D0
void* sub_00000001457B0510(void*, void*, void*);   // 0x00000001457B0510
// iblis: differs its result is used here
void* sub_00000001457B0CF0(void*);   // 0x00000001457B0CF0
void sub_00000001457B2270(void*);   // 0x00000001457B2270
void* sub_00000001457BB850(void*);   // 0x00000001457BB850

// 0x00000001457BBAA0
void sub_00000001457BBAA0(Fn_1457BBAA0 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_00000001457BB850(pArg2);
    Fn_1457BBAA0 pLocal2 = pArg1;
    Object_1457BBAA0 tLocal3;
    sub_00000001457B0510(&tLocal3, sub_00000001457B0CF0(pArg4), nullptr);
    void* pLocal4 = sub_00000001451557D0(pArg3);
    pLocal2(pLocal1, pLocal4, &tLocal3);
    sub_00000001457B2270(&tLocal3);
}
