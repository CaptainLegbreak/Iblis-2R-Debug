// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCF3D0;
struct Object_143CCF3D0_1;
struct Object_143CCF3D0_1
{
    char _unk0x00[0x28];
};
struct Object_143CCF3D0
{
    void* _unk0x00[5];
};

void sub_00000001403FCA60(void*);   // 0x00000001403FCA60
void sub_00000001405DF240(void*, void*);   // 0x00000001405DF240
void* sub_0000000143CCEA00(void*, void*);   // 0x0000000143CCEA00
void* sub_0000000143CD2FD0(void*);   // 0x0000000143CD2FD0
void* sub_0000000143CD4930(void*, void*);   // 0x0000000143CD4930

// 0x0000000143CCF3D0
void* sub_0000000143CCF3D0(void* pArg1, void* pArg2)
{
    Object_143CCF3D0 tLocal1;
    Object_143CCF3D0* pLocal2 = &tLocal1;
    Object_143CCF3D0_1 tLocal3;
    void* pLocal4 = sub_0000000143CCEA00(&tLocal3, sub_0000000143CD4930(pLocal2, sub_0000000143CD2FD0(pArg2)));
    sub_00000001405DF240(pLocal4, pArg1);
    sub_00000001403FCA60(&tLocal3);
    return pArg1;
}
