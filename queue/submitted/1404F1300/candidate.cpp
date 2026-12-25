// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F1300;
struct Object_1404F1300_1;
struct sub_00000001404EE390_Iterator;
struct Object_1404F1300_1
{
    void* _unk0x00[2];
};
struct Object_1404F1300
{
    void* _unk0x00[2];
};

long long sub_00000001404EE390(sub_00000001404EE390_Iterator const*, sub_00000001404EE390_Iterator const*);   // 0x00000001404EE390
void* sub_00000001404EF1D0(void*, void*);   // 0x00000001404EF1D0
void* sub_00000001404EFD40(void*, void*);   // 0x00000001404EFD40

// 0x00000001404F1300
void* sub_00000001404F1300(void* pArg1)
{
    Object_1404F1300 tLocal1;
    sub_00000001404EE390_Iterator* pLocal2 = (sub_00000001404EE390_Iterator*)sub_00000001404EF1D0(pArg1, &tLocal1);
    Object_1404F1300_1 tLocal3;
    sub_00000001404EE390_Iterator* pLocal4 = (sub_00000001404EE390_Iterator*)sub_00000001404EFD40(pArg1, &tLocal3);
    return (void*)sub_00000001404EE390((sub_00000001404EE390_Iterator const*)pLocal4, (sub_00000001404EE390_Iterator const*)pLocal2);
}
