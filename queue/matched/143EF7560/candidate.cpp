// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EF37A0;
struct Object_143EF7560;
struct sub_00000001415F2B80_Object;
struct Object_143EF7560
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143EF37A0
{
    char _unk0x00[0x45B];
    unsigned char n45B;                     // 0x45B
    char _unk0x45C[0x3F4];
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_0000000143EF37A0(Object_143EF37A0*, void*);   // 0x0000000143EF37A0

// 0x0000000143EF7560
void sub_0000000143EF7560(Object_143EF37A0* pArg1)
{
    pArg1->p850 = sub_000000014074ADF0(pArg1, (void*)"StandaloneCategoryContainerWidget");
    pArg1->p858 = sub_000000014074ADF0(pArg1, (void*)"SubCategoryContainerWidget");
    pArg1->p860 = sub_000000014074ADF0(pArg1, (void*)"ParentCategoryContainerWidget");
    pArg1->n45B = 1;
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    Object_143EF7560 tLocal3;
    Object_143EF7560* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"ChronicleExitList"));
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal2);
    sub_0000000143EF37A0(pArg1, &tLocal6);
    FreeBuffer(tLocal6);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
